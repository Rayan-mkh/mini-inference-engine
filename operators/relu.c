#include<stdio.h>

void Relu(float *output, int rows, int cols){
int i,j;
for(i=0;i<rows;i++){
for(j=0;j<cols;j++){
if(output[i*cols + j]<0){
output[i*cols + j]=0;
        }
    }
}
}