#include<math.h>

void Gelu(float *output,int rows , int columns){
int ii,jj;
for(ii=0;ii<rows;ii++){
for(jj=0;jj<columns;jj++){
output[ii*columns+jj]=0.5*output[ii*columns+jj]*(1+erf(output[ii*columns+jj]/sqrt(2)));
    }
}
}