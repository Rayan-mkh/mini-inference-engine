#ifndef ENGINE_H
#define ENGINE_H

#include "../utils/load_model.h"

int run_inference(float *input, int input_rows, int input_cols,
                   Model *model,
                   float **final_output, int *output_rows, int *output_cols);

#endif