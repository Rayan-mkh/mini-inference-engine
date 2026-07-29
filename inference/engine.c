#include"../operators/matmul.h"
#include"../operators/relu.h"


void run_inference(float input_tes[3][3], float wht[3][3], float output[3][3]){
multiplication(input_tes, wht, output);
Relu(output);
}