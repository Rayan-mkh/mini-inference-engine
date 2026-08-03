#include <stdio.h>
#include <stdlib.h>
#include "../operators/matmul.h"
#include "../operators/relu.h"
#include "../operators/sigmoid.h"
#include "../operators/gelu.h"
#include "engine.h"

int run_inference(float *input, int input_rows, int input_cols,
                   Model *model,
                   float **final_output, int *output_rows, int *output_cols){

float *current = input;
int current_rows = input_rows;
int current_cols = input_cols;

int l;
for(l=0; l<model->num_layers; l++){

Layer layer = model->layers[l];

float *output = (float*) malloc(current_rows * layer.cols * sizeof(float));

if(!multiplication(current, current_rows, current_cols, layer.weights, layer.rows, layer.cols, output)){
printf("Dimension mismatch at layer %d\n", l+1);
free(output);
if(current != input) free(current);
return 0;
    }

if(layer.activation==1){
Relu(output, current_rows, layer.cols);
    }
else if(layer.activation==2){
Sigmoid(output, current_rows, layer.cols);
    }
else if(layer.activation==3){
Gelu(output, current_rows, layer.cols);
    }

if(current != input){
free(current);
    }

current = output;
current_cols = layer.cols;
}

*final_output = current;
*output_rows = current_rows;
*output_cols = current_cols;

return 1;
}