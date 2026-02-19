#include <windows.h>
#include <GL/gl.h> // for MS Windows
#include <GL/glut.h> // GLUT, include glu.h and gl.h
//#include <stdio.h>



void myDisplay(void){
    glClear (GL_COLOR_BUFFER_BIT);

    glColor3f (1.0, 1.0, 1.0);
    glBegin(GL_TRIANGLES);
    glVertex2i(0,600);
    glVertex2i(1000,300);
    glVertex2i(0,0);
    glEnd();
    glFlush();

    glColor3f (0.99, 0.82, 0.086);
    glBegin(GL_TRIANGLES);
    glVertex2i(0,580);
    glVertex2i(933,300);
    glVertex2i(0,20);
    glEnd();
    glFlush();

    glColor3f (0.0, 0.0, 0.0);
    glBegin(GL_TRIANGLES);
    glVertex2i(0,600);
    glVertex2i(500,300);
    glVertex2i(0,0);
    glEnd();
    glFlush();

    glColor3f (0.807, 0.0667, 0.153);
    glBegin(GL_TRIANGLES);
    glVertex2i(0,570);
    glVertex2i(450,300);
    glVertex2i(0,30);
    glEnd();
    glFlush();


}

void myInit (void){
    glClearColor(0.0, 0.62, 0.29, 0.0);
    glColor3f(0.0f, 0.0f, 0.0f);
    //glPointSize(4.0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0.0, 1000.0, 0.0, 600.0);
}

int main(int argc, char** argv){
    glutInit(&argc, argv);
    glutInitDisplayMode (GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize (1000, 600);
    glutInitWindowPosition (200, 100);
    glutCreateWindow ("Flag of Guyana");
    glutDisplayFunc(myDisplay);
    myInit ();
    glutMainLoop();
}
