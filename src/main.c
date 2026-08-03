#include<stdio.h>
#include<stdlib.h>
#include"../src/tensor/tensor.h"
#include"../utils/load_model.h"
#include"../inference/engine.h"

int main(){

int model_choice;
printf("choose a weights model(1 - 3): ");
scanf("%d",&model_choice);

const char* path;
if(model_choice==1){
path="models/model.bin";
}
else if(model_choice==2){
path="models/model2.bin";
}
else if(model_choice==3){
path="models/model3.bin";
}
else{
printf("Invalid model choice\n");
return 1;
}

Model* model = load_model(path);
if(model==NULL){
printf("Failed to load model!\n");
return 1;
}

tensor* input_tensor = create_tensor(model->layers[0].rows);

float* output;
int output_rows, output_cols;

int success = run_inference(input_tensor->data, input_tensor->rows, input_tensor->columns,model, &output, &output_rows, &output_cols);

if(!success){
printf("Inference failed\n");
free(input_tensor->data);
free(input_tensor);
free_model(model);
return 1;
}

printf("--- final output after passing through all layers :\n");
int i,j;
for(i=0;i<output_rows;i++){
printf("[ ");
for(j=0;j<output_cols;j++){
printf("%6.2f ", output[i*output_cols+j]);
    }
printf("]\n");
}

free(input_tensor->data);
free(input_tensor);
free_model(model);
free(output);

return 0;
}