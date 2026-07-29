#include<stdio.h>

void multiplication(float input[3][3], float wgh[3][3], float output[3][3]){
int i,j,k;

for(i=0; i<3; i++){
for(j=0; j<3; j++){
output[i][j] = 0;  
for(k=0; k<3; k++){
output[i][j] += input[i][k] * wgh[k][j];
        }
    }
}
}