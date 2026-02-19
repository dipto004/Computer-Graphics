#include <windows.h>
#include <GL/gl.h> // for MS Windows
#include <GL/glut.h> // GLUT, include glu.h and gl.h
//#include <stdio.h>



void myDisplay(void){
    glClear (GL_COLOR_BUFFER_BIT);

    glColor3f (0.807, 0.0667, 0.149);
    glBegin(GL_QUADS);
    glVertex2i(0, 0);
    glVertex2i(600, 0);
    glVertex2i(600, 100);
    glVertex2i(150, 100);
    glEnd();
    glFlush();

    glColor3f (0.0, 0.478, 0.239);
    glBegin(GL_QUADS);
    glVertex2i(0, 300);
    glVertex2i(600, 300);
    glVertex2i(600, 200);
    glVertex2i(150, 200);
    glEnd();
    glFlush();

    glColor3f (1.0, 1.0, 1.0);
    glBegin(GL_QUADS);
    glVertex2i(150, 100);
    glVertex2i(600, 100);
    glVertex2i(600, 200);
    glVertex2i(150, 200);
    glEnd();
    glFlush();

}

void myInit (void){
    glClearColor(0.0, 0.0, 0.0, 0.0);
    glColor3f(0.0f, 0.0f, 0.0f);
    //glPointSize(4.0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0.0, 600.0, 0.0, 300.0);
}

int main(int argc, char** argv){
    glutInit(&argc, argv);
    glutInitDisplayMode (GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize (600, 300);
    glutInitWindowPosition (400, 100);
    glutCreateWindow ("Flag of Kuwait");
    glutDisplayFunc(myDisplay);
    myInit ();
    glutMainLoop();
}
