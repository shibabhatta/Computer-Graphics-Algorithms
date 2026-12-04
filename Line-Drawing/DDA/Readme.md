# DDA Line Drawing Algorithm

This program implements the Digital Differential Analyzer (DDA) algorithm to draw a line using OpenGL and GLUT. It plots intermediate points between the starting and ending coordinates.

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
gcc dda.c -o dda -lglut -lGLU -lGL -lm
./dda
```

Enter the starting point and ending point when prompted. The program opens a 640 × 480 graphics window with a black background and draws the line in green.

## Example

Example input:

```text
Enter starting point (x y): 100 200
Enter ending point (x y): 800 900
```

The program's coordinate window covers x = 0–640 and y = 0–480. Therefore, the endpoint (800, 900) lies outside the window, and the part of the line beyond the window is clipped.

### Output

The terminal shows the prompts above, then the graphics window displays the line. The image below is the supplied DDA output screenshot:

![DDA line drawing output](dda-output.png)

## How it works

1. Calculate the horizontal and vertical differences between the endpoints.
2. Choose the larger absolute difference as the number of steps.
3. Divide each difference by the number of steps to get the x and y increments.
4. Plot rounded coordinates for each step from the start to the end.

If both endpoints are identical, the program plots that single point.
