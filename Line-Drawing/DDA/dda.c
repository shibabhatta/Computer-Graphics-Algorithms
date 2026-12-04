#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <GL/glut.h>

int x_start, y_start, x_end, y_end;

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    float dx = x_end - x_start;
    float dy = y_end - y_start;

    float step;

    // Calculate steps
    if (fabs(dx) > fabs(dy))
        step = fabs(dx);
    else
        step = fabs(dy);

    // Handle identical endpoints
    if (step == 0)
    {
        glBegin(GL_POINTS);
        glVertex2i(x_start, y_start);
        glEnd();
        glFlush();
        return;
    }

    // Calculate increments
    float x_inc = dx / step;
    float y_inc = dy / step;

    // Initialize starting point
    float x = x_start;
    float y = y_start;

    glPointSize(3.0);
    glColor3f(0.0, 1.0, 0.0);

    // Draw pixels
    glBegin(GL_POINTS);

    for (int i = 0; i <= (int)step; i++)
    {
        glVertex2i(roundf(x), roundf(y));

        x += x_inc;
        y += y_inc;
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
    printf("DDA Line Drawing Algorithm\n");

    printf("Enter starting point (x y): ");
    scanf("%d %d", &x_start, &y_start);

    printf("Enter ending point (x y): ");
    scanf("%d %d", &x_end, &y_end);

    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(640, 480);
    glutInitWindowPosition(100, 100);

    glutCreateWindow("DDA Line Drawing Algorithm");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}
