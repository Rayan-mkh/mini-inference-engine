#include<stdio.h>
#include<stdlib.h>
#include"../src/tensor/tensor.h"
#include"../utils/load_model.h"
#include"../inference/engine.h"

int main(){

tensor* input_tensor=create_tensor();
float weights[3][3];
float input_matrix[3][3];
float final_output[3][3];

if(!load_matrice("models/weights.bin", weights)){
printf("Failed to upload!");
return 1;
}

printf("--- the weights matrix :\n");
for (int i = 0; i < 3; i++) {
printf("[ ");
for (int j = 0; j < 3; j++) {
printf("%6.2f ", weights[i][j]); 
        }
printf("]\n");
    }

// Convert the flat tensor data into a proper 3x3 matrix
for (int i = 0; i < 3; i++) {
for (int j = 0; j < 3; j++) {
input_matrix[i][j] = input_tensor->data[j*3 + i];
    }
}

free(input_tensor->data);
free(input_tensor);

run_inference(input_matrix, weights, final_output);

printf("--- the final output after multiplication + relu :\n");
for (int i = 0; i < 3; i++) {
printf("[ ");
for (int j = 0; j < 3; j++) {
printf("%6.2f ", final_output[i][j]); 
        }
printf("]\n");
    }

return 0;
}