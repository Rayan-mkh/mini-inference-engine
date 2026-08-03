#include <stdio.h>
#include <stdlib.h>
#include "load_model.h"

Model* load_model(const char *bin_path){

FILE *file = fopen(bin_path, "rb");
if(file==NULL){
perror("Error opening model binary file");
return NULL;
}

Model *model = (Model*) malloc(sizeof(Model));

if(fread(&model->num_layers, sizeof(int), 1, file) != 1){
printf("Error reading number of layers\n");
fclose(file);
free(model);
return NULL;
}

model->layers = (Layer*) malloc(model->num_layers * sizeof(Layer));

int l;
for(l=0; l<model->num_layers; l++){

if(fread(&model->layers[l].rows, sizeof(int), 1, file) != 1 ||
   fread(&model->layers[l].cols, sizeof(int), 1, file) != 1 ||
   fread(&model->layers[l].activation, sizeof(int), 1, file) != 1){
printf("Error reading layer %d header\n", l+1);
fclose(file);
free_model(model);
return NULL;
}

int total = model->layers[l].rows * model->layers[l].cols;
model->layers[l].weights = (float*) malloc(total * sizeof(float));

if(fread(model->layers[l].weights, sizeof(float), total, file) != (size_t) total){
printf("Error reading layer %d weights\n", l+1);
fclose(file);
free_model(model);
return NULL;
}
}

fclose(file);
return model;
}

void free_model(Model *model){
if(model==NULL) return;
int l;
for(l=0; l<model->num_layers; l++){
free(model->layers[l].weights);
}
free(model->layers);
free(model);
}