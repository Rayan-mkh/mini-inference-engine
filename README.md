# Mini Inference Engine (v1)

A C project that simulates a basic neural network inference step:
create a 3x3 input tensor, load a 3x3 weight matrix from a binary file,
multiply them, then apply ReLU — all built from scratch, no external libraries.

## Components

- **tensor** — builds the input tensor from user input
- **load_model** — reads the weight matrix from the binary file
- **matmul** — matrix multiplication operator
- **relu** — ReLU activation operator
- **engine** — chains matmul + relu together into one inference step
- **main** — ties everything together and prints the result

## Requirements

- GCC (or any standard C compiler)
- A `weights.bin` file inside `models/`, containing 9 floats (little-endian, row-major)

## Running the Project

```bash
chmod +x build.sh
./build.sh
```

This compiles everything and runs the program in one step.

## Notes

This is an early version (v1), focused on getting a correct, minimal 3x3
pipeline working end to end. Bigger tensors, more operators, and better
error handling are planned for later versions.
