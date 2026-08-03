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
operators
inference
utils
)

set(PRJ_SOURCES
    src/main.c
    src/tensor/tensor.c
    operators/matmul.c
    operators/relu.c
    operators/sigmoid.c
    operators/gelu.c
    inference/engine.c
    utils/load_model.c
)

add_executable(MIE ${PRJ_SOURCES})

target_link_libraries(MIE m)