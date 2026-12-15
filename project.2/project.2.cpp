#include <GL/freeglut.h>
#include <cmath>
float angle1 = 0;
float angle2 = 0;
float angle3 = 0;
float angle4 = 0;
float angle5 = 0;
float angle6 = 0;
float angle7 = 0;
float angle8 = 0;

void drawCircle(float r)
{
    glBegin(GL_POLYGON);
    for (int i = 0; i < 360; i++)
    {
        float angle = i * 3.14159 / 180;
        glVertex2f(r * cos(angle),
            r * sin(angle));
    }
    glEnd();
}

void drawOrbit(float r)
{
    glBegin(GL_LINE_LOOP);
    for (int i = 0; i < 360; i++)
    {
        float angle = i * 3.14159 / 180;
        glVertex2f(r * cos(angle),
            r * sin(angle));
    }
    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1, 0.8, 0);
    drawCircle(2.0);

    glColor3f(0.5, 0.5, 0.5);
    drawOrbit(3.5);
    drawOrbit(5);
    drawOrbit(6.5);
    drawOrbit(8);
    drawOrbit(10);
    drawOrbit(12);
    drawOrbit(14);
    drawOrbit(16);

    glPushMatrix();
    glRotatef(angle1, 0, 0, 1);
    glTranslatef(3.5, 0, 0);
    glColor3f(0.6, 0.6, 0.6);
    drawCircle(0.35);
    glPopMatrix();

    glPushMatrix();
    glRotatef(angle2, 0, 0, 1);
    glTranslatef(5, 0, 0);
    glColor3f(1, 0.6, 0.2);
    drawCircle(0.5);
    glPopMatrix();

    glPushMatrix();
    glRotatef(angle3, 0, 0, 1);
    glTranslatef(6.5, 0, 0);
    glColor3f(0, 0.3, 1);
    drawCircle(0.6);
    glPopMatrix();

    glPushMatrix();
    glRotatef(angle4, 0, 0, 1);
    glTranslatef(8, 0, 0);
    glColor3f(1, 0.2, 0);
    drawCircle(0.45);
    glPopMatrix();

    glPushMatrix();
    glRotatef(angle5, 0, 0, 1);
    glTranslatef(10, 0, 0);
    glColor3f(0.8, 0.5, 0.2);
    drawCircle(1.0);
    glPopMatrix();

    glPushMatrix();
    glRotatef(angle6, 0, 0, 1);
    glTranslatef(12, 0, 0);
    glColor3f(0.9, 0.8, 0.5);
    drawCircle(0.85);
    glColor3f(0.8, 0.7, 0.4);
    glBegin(GL_LINE_LOOP);
    for (int i = 0; i < 360; i++)
    {
        float angle = i * 3.14159 / 180;
        glVertex2f(1.3 * cos(angle),
            0.4 * sin(angle));
    }
    glEnd();
    glPopMatrix();

    glPushMatrix();
    glRotatef(angle7, 0, 0, 1);
    glTranslatef(14, 0, 0);
    glColor3f(0.2, 0.8, 0.9);
    drawCircle(0.7);
    glPopMatrix();

    glPushMatrix();
    glRotatef(angle8, 0, 0, 1);
    glTranslatef(16, 0, 0);
    glColor3f(0, 0.2, 0.8);
    drawCircle(0.7);
    glPopMatrix();

    glutSwapBuffers();
}

void update(int value)
{
    angle1 += 2.0;
    angle2 += 1.5;
    angle3 += 1.2;
    angle4 += 1.0;
    angle5 += 0.7;
    angle6 += 0.5;
    angle7 += 0.4;
    angle8 += 0.3;
    glutPostRedisplay();
    glutTimerFunc(30, update, 0);
}

void init()
{
    glClearColor(0, 0, 0.05, 1);    
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-20, 20, -20, 20);
    glMatrixMode(GL_MODELVIEW);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(900, 700);
    glutCreateWindow("Solar System");
    init();
    glutDisplayFunc(display);
    glutTimerFunc(30, update, 0);
    glutMainLoop();
    return 0;
}