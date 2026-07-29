cmake_minimum_required(VERSION 3.15)

project(MiniInferenceEngine
    VERSION 1.0
    LANGUAGES C
)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

include_directories(
    src/tensor
    src/operators
    src/inference
    src/utils
)

set(PRJ_SOURCES
    src/main.c
    src/tensor/tensor.c
    src/operators/matmul.c
    src/operators/relu.c
    src/inference/engine.c
    src/utils/load_model.c
)

add_executable(MIE ${PRJ_SOURCES})