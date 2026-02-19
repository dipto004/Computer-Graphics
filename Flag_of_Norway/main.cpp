#include <windows.h>
#include <GL/gl.h> // for MS Windows
#include <GL/glut.h> // GLUT, include glu.h and gl.h
//#include <stdio.h>



void myDisplay(void){
    glClear (GL_COLOR_BUFFER_BIT);

    glColor3f (1.0, 1.0, 1.0);
    glBegin(GL_QUADS);
    glVertex2i(240, 640);
    glVertex2i(240, 0);
    glVertex2i(400, 0);
    glVertex2i(400, 640);
    glEnd();
    glFlush();

    glColor3f (1.0, 1.0, 1.0);
    glBegin(GL_QUADS);
    glVertex2i(0, 240);
    glVertex2i(880, 240);
    glVertex2i(880, 400);
    glVertex2i(0, 400);
    glEnd();
    glFlush();

    glColor3f (0.0, 0.125, 0.3568);
    glBegin(GL_QUADS);
    glVertex2i(280, 0);
    glVertex2i(280, 640);
    glVertex2i(360, 640);
    glVertex2i(360, 0);
    glEnd();
    glFlush();

    glColor3f (0.0, 0.125, 0.3568);
    glBegin(GL_QUADS);
    glVertex2i(0, 280);
    glVertex2i(0, 360);
    glVertex2i(880, 360);
    glVertex2i(880, 280);
    glEnd();
    glFlush();




}

void myInit (void){
    glClearColor(0.729, 0.047, 0.184, 0.0);
    glColor3f(0.0f, 0.0f, 0.0f);
    //glPointSize(4.0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0.0, 880.0, 0.0, 640.0);
}

int main(int argc, char** argv){
    glutInit(&argc, argv);
    glutInitDisplayMode (GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize (880, 640);
    glutInitWindowPosition (400, 100);
    glutCreateWindow ("Flag of Norway");
    glutDisplayFunc(myDisplay);
    myInit ();
    glutMainLoop();
}
