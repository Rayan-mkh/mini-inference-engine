#include<math.h>

void Sigmoid(float *output,int rows , int columns){
int ii,jj;
for(ii=0;ii<rows;ii++){
for(jj=0;jj<columns;jj++){
output[ii*columns+jj]=1/(1+exp(-output[ii*columns+jj]));
    }
}
}