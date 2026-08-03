#ifndef LOAD_MODEL_H
#define LOAD_MODEL_H

typedef struct {
int rows;
int cols;
int activation; 
float *weights;
} Layer;

typedef struct {
int num_layers;
Layer *layers;
} Model;

Model* load_model(const char *bin_path);
void free_model(Model *model);

#endif