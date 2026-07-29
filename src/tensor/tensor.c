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

tensor* create_tensor(){
int r,c;

tensor* tensors = (tensor*) allocate(sizeof(tensor));

tensors[0].rows = 3;
tensors[0].columns = 3;

tensors[0].data = (float*) allocate(tensors[0].rows * tensors[0].columns * sizeof(float));

printf("Give the values of tensor \n");
for(c=0;c<tensors[0].columns;c++){
for(r=0;r<tensors[0].rows;r++){
printf("Tensor(1)[%d][%d]=",c,r);
scanf("%f",&tensors[0].data[c*tensors[0].rows + r]);
    }
}

//Printing
printf("tensor number 1 is :\n");
printf("[ ");
for(r=0;r<tensors[0].rows;r++){
for(c=0;c<tensors[0].columns;c++){
printf("%.2f ",tensors[0].data[c*tensors[0].rows + r]);
    }
if(r<tensors[0].rows-1){
printf("\n");
    }
}
printf("]");
printf("\n");

return tensors;
}