# c-me

I'm revisiting C from scratch by writing and running small programs. The goal is to build enough of a foundation to implement algorithms, process images, and write a small neural network in C.

## Learning path

1. **C basics**. Practice variables, operators, control flow, functions, and storage classes. Build on those with arrays, pointers, and memory management.
2. **Algorithms**. Implement searching and sorting, then see how their running time changes as the input grows.
3. **Computer vision**. Work with images as grids of pixels. Start with grayscale images, thresholding, and simple filters.
4. **Machine learning**. Build a multilayer perceptron (MLP) and work through how it makes predictions and learns from examples.

## Run an exercise

The current exercises are in [`basics/`](basics/). From the repository root, build and run the first program with GCC.

```sh
gcc -Wall -Wextra basics/hello.c -o hello_demo
./hello_demo
```
