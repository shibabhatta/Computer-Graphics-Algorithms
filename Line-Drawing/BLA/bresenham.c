#include <stdio.h>
#include <stdlib.h>
#include <GL/glut.h>

int x_start, y_start, x_end, y_end;

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    // Calculate absolute differences
    int dx = abs(x_end - x_start);
    int dy = abs(y_end - y_start);

    // Determine direction
    int lx = (x_end > x_start) ? 1 : -1;
    int ly = (y_end > y_start) ? 1 : -1;

    // Initialize starting point
    int x = x_start;
    int y = y_start;

    // Set pixel size and color
    glPointSize(3.0);
    glColor3f(0.0, 1.0, 0.0);

    // Plot initial point
    glBegin(GL_POINTS);
    glVertex2i(x, y);

    // Case 1: Slope |m| < 1
    if (dx > dy)
    {
        int p = 2 * dy - dx;

        for (int k = 0; k < dx; k++)
        {
            if (p < 0)
            {
                x = x + lx;
                y = y;
                p = p + 2 * dy;
            }
            else
            {
                x = x + lx;
                y = y + ly;
                p = p + 2 * dy - 2 * dx;
            }

            glVertex2i(x, y);
        }
    }

    // Case 2: Slope |m| >= 1
    else
    {
        int p = 2 * dx - dy;

        for (int k = 0; k < dy; k++)
        {
            if (p < 0)
            {
                x = x;
                y = y + ly;
                p = p + 2 * dx;
            }
            else
            {
                x = x + lx;
                y = y + ly;
                p = p + 2 * dx - 2 * dy;
            }

            glVertex2i(x, y);
        }
    }

    glEnd();
    glFlush();
}

void init()
{
    glClearColor(0.0, 0.0, 0.0, 1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(0, 640, 0, 480);
}

int main(int argc, char **argv)
{
    printf("Bresenham's Line Drawing Algorithm\n");

    printf("Enter starting point (x1 y1): ");
    scanf("%d %d", &x_start, &y_start);

    printf("Enter ending point (x2 y2): ");
    scanf("%d %d", &x_end, &y_end);

    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(640, 480);
    glutInitWindowPosition(100, 100);

    glutCreateWindow("Bresenham's Line Drawing Algorithm");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}