
set -e

gcc src/main.c \
    src/tensor/tensor.c \
    utils/load_model.c \
    operators/matmul.c \
    operators/relu.c \
    operators/sigmoid.c \
    operators/gelu.c \
    inference/engine.c \
    -o src/main \
    -lm

./src/main