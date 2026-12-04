# Bresenham's Line Drawing Algorithm

This program implements Bresenham's line drawing algorithm in C. It uses an integer decision parameter to choose which pixels to plot, and OpenGL with GLUT to display the line.

## Requirements

- GCC
- OpenGL, GLU, and GLUT (FreeGLUT)

On Ubuntu or Debian, install the required packages with:

```bash
sudo apt update
sudo apt install build-essential freeglut3-dev libglu1-mesa-dev libgl1-mesa-dev
```

## Build and run

From this directory, compile and run:

```bash
gcc bresenham.c -o bresenham -lglut -lGLU -lGL
./bresenham
```

Enter the starting point `(x1 y1)` and ending point `(x2 y2)` when prompted. The program opens a 640 × 480 graphics window, plots the line in green on a black background, and supports lines in all directions and slopes.

The visible coordinate range is x = 0–640 and y = 0–480. Points outside this range are clipped by the window.

## How it works

1. Calculate the absolute horizontal and vertical differences (`dx` and `dy`) and the direction of travel along each axis.
2. Select the dominant axis: x when `dx > dy`, otherwise y.
3. Initialize the integer decision parameter for that axis.
4. Step along the dominant axis, updating the other coordinate when the decision parameter indicates it is time to do so.
5. Plot each selected point with OpenGL.

This avoids floating-point calculations for each pixel and works for both shallow and steep lines.

## Example output

The screenshot below shows the green line drawn by the program:

![Bresenham line drawing output](bresenham-output.png)
