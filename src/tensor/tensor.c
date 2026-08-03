#include<stdio.h>
#include<stdlib.h>
#include"tensor.h"

void* allocate(int size){
void* ptr = malloc(size);
if(ptr==NULL){
printf("allocation failed!\n");
exit(1);
    }
return ptr;
}

tensor* create_tensor(int required_columns){
int r,c,nrow=0;

while(nrow<=0){
printf("Give the number of rows for the input tensor (columns fixed to %d to match the model): ", required_columns);
scanf("%d",&nrow);
}

tensor* tensors = (tensor*) allocate(sizeof(tensor));

tensors[0].rows = nrow;
tensors[0].columns = required_columns;

tensors[0].data = (float*) allocate(tensors[0].rows * tensors[0].columns * sizeof(float));

printf("Give the values of tensor \n");
for(r=0;r<tensors[0].rows;r++){
for(c=0;c<tensors[0].columns;c++){
printf("Tensor(1)[%d][%d]=",r,c);
scanf("%f",&tensors[0].data[r*tensors[0].columns + c]);
    }
}

printf("tensor number 1 is :\n");
printf("[ ");
for(r=0;r<tensors[0].rows;r++){
for(c=0;c<tensors[0].columns;c++){
printf("%.2f ",tensors[0].data[r*tensors[0].columns + c]);
    }
if(r<tensors[0].rows-1){
printf("\n");
    }
}
printf("]");
printf("\n");

return tensors;
}