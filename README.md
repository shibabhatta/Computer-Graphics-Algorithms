# Computer Graphics Algorithms

A collection of Computer Graphics algorithms implemented using **C Programming and OpenGL (GLUT)**.

This repository contains practical implementations of fundamental computer graphics concepts, including line drawing, circle generation, ellipse generation, 2D transformations, polygon filling, and clipping algorithms.

## Technologies Used

- C Programming
- OpenGL
- GLUT (FreeGLUT)
- GCC Compiler
- Ubuntu/Linux

## Repository Structure

```text
Computer-Graphics-Algorithms/
│
├── 01-Line-Drawing/
│   ├── DDA/
│   └── Bresenham/
│
├── 02-Circle-Drawing/
│   ├── Midpoint-Circle/
│   └── Bresenham-Circle/
│
├── 03-Ellipse-Drawing/
│   └── Midpoint-Ellipse/
│
├── 04-2D-Transformations/
│   ├── Translation/
│   ├── Rotation/
│   ├── Scaling/
│   └── Reflection/
│
├── 05-Polygon-Filling/
│   ├── Boundary-Fill/
│   ├── Flood-Fill/
│   └── Scan-Line/
│
└── 06-Clipping/
    ├── Line-Clipping/
    └── Polygon-Clipping/
```

## Algorithms Implemented

### 1. Line Drawing Algorithms

- Digital Differential Analyzer (DDA)
- Bresenham's Line Drawing Algorithm

### 2. Circle Drawing Algorithms

- Midpoint Circle Drawing Algorithm
- Bresenham's Circle Drawing Algorithm

### 3. Ellipse Drawing Algorithms

- Midpoint Ellipse Drawing Algorithm

### 4. 2D Transformations

- Translation
- Rotation
- Scaling
- Reflection

### 5. Polygon Filling Algorithms

- Boundary Fill Algorithm
- Flood Fill Algorithm
- Scan-Line Polygon Filling Algorithm

### 6. Clipping Algorithms

- Line Clipping
- Polygon Clipping

## Requirements

The following dependencies are required to compile and execute the programs on Ubuntu/Linux:

- GCC Compiler
- OpenGL
- GLU
- FreeGLUT

## Installation

Update the package list:

```bash
sudo apt update
```

Install the required dependencies:

```bash
sudo apt install build-essential freeglut3-dev libglu1-mesa-dev libgl1-mesa-dev
```

## Compilation and Execution

Navigate to the directory containing your C program.

For example, to run the DDA Line Drawing Algorithm:

```bash
cd 01-Line-Drawing/DDA
```

Compile the program:

```bash
gcc dda.c -o dda -lglut -lGLU -lGL -lm
```

Execute:

```bash
./dda
```

**Note:** Compilation commands may differ depending on the algorithm and libraries used.

## Learning Objectives

- Understand fundamental Computer Graphics concepts.
- Learn different rasterization algorithms.
- Understand pixel plotting and coordinate systems.
- Implement geometric transformations.
- Explore polygon filling and clipping techniques.
- Develop practical experience with C and OpenGL.

## Author

**Shiba Bhatta**

Information Technology Engineering Student

## License

This project is licensed under the MIT License.