#ifndef TENSOR_H
#define TENSOR_H

typedef struct 
{
int rows;
int columns;
float *data;   
} tensor;

void* allocate(int size);
tensor* create_tensor(int required_columns);

#endif