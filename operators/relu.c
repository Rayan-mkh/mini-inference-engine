#include<stdio.h>
int i,j;

int Relu(float output[3][3]){
for(i=0;i<3;i++){
for(j=0;j<3;j++){
if(output[i][j]<0){
output[i][j]=0;
}
    }
}
}