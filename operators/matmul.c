#include<stdio.h>

int multiplication(float *input, int input_rows, int input_cols,
                    float *wgh, int wgh_rows, int wgh_cols,
                    float *output){

if(input_cols != wgh_rows){
printf("Error: incompatible dimensions for multiplication\n");
return 0;
    }

int i,j,k;

for(i=0; i<input_rows; i++){
for(j=0; j<wgh_cols; j++){
output[i*wgh_cols + j] = 0;
for(k=0; k<input_cols; k++){
output[i*wgh_cols + j] += input[i*input_cols + k] * wgh[k*wgh_cols + j];
        }
    }
}

return 1;
}