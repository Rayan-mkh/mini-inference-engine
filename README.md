# Mini Inference Engine (v2)

A C project that simulates a small multi-layer neural network inference pipeline:
create an input tensor, choose a model, and run it through several layers —
each with its own weight matrix and activation function — all built from
scratch, no external libraries.

## Components

- **tensor** — builds the input tensor from user input (size adapts to the chosen model)
- **load_model** — reads a multi-layer model (weights + activations) from a binary file
- **matmul** — matrix multiplication operator (supports any compatible sizes)
- **relu** — ReLU activation operator
- **sigmoid** — Sigmoid activation operator
- **gelu** — GELU activation operator
- **engine** — runs the tensor through every layer of the chosen model (matmul + activation, repeated)
- **main** — ties everything together, lets the user pick a model, and prints the final result

## Requirements

- GCC (or any standard C compiler)
- A math library link (`-lm`), needed for Sigmoid/GELU
- Three model files inside `models/`: `model.bin`, `model2.bin`, `model3.bin`
  (each stores several layers — see `models/models.txt` for a readable breakdown of what's inside each one)

## Running the Project

```bash
chmod +x Run.sh
./Run.sh
```

This compiles everything and runs the program. You'll be asked to choose a model (1–3),
then enter the number of rows for your input tensor (columns are set automatically to
match the model).

## Notes

This is v2: added multi-layer models, three activation functions, and variable
tensor sizes. Still a learning project — more operators, cleaner error handling,
and a proper build system are planned for later versions.