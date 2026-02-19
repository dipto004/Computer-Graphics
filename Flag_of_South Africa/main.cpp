#include <windows.h>
#include <GL/gl.h> // for MS Windows
#include <GL/glut.h> // GLUT, include glu.h and gl.h
//#include <stdio.h>



void myDisplay(void){
    glClear (GL_COLOR_BUFFER_BIT);

    glColor3f (1.0, 1.0, 1.0);
    glBegin(GL_QUADS);
    glVertex2i(900, 240);
    glVertex2i(468, 240);
    glVertex2i(108, 0);
    glVertex2i(900, 0);
    glEnd();
    glFlush();

    glColor3f (0.0, 0.078, 0.537);
    glBegin(GL_QUADS);
    glVertex2i(900, 200);
    glVertex2i(480, 200);
    glVertex2i(180, 0);
    glVertex2i(900, 0);
    glEnd();
    glFlush();

    glColor3f (1.0, 1.0, 1.0);
    glBegin(GL_QUADS);
    glVertex2i(900, 360);
    glVertex2i(468, 360);
    glVertex2i(108, 600);
    glVertex2i(900, 600);
    glEnd();
    glFlush();

    glColor3f (0.878, 0.235, 0.192);
    glBegin(GL_QUADS);
    glVertex2i(900, 400);
    glVertex2i(480, 400);
    glVertex2i(180, 600);
    glVertex2i(900, 6000);
    glEnd();
    glFlush();

    glColor3f (1.0, 0.72, 0.1098);
    glBegin(GL_TRIANGLES);
    glVertex2i(0, 72);
    glVertex2i(342, 300);
    glVertex2i(0, 528);
    glEnd();
    glFlush();

    glColor3f (0.0, 0.0, 0.0);
    glBegin(GL_TRIANGLES);
    glVertex2i(0, 120);
    glVertex2i(270, 300);
    glVertex2i(0, 480);
    glEnd();
    glFlush();


}

void myInit (void){
    glClearColor(0.0, 0.467, 0.286, 0.0);
    glColor3f(0.0f, 0.0f, 0.0f);
    //glPointSize(4.0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0.0, 900.0, 0.0, 600.0);
}

int main(int argc, char** argv){
    glutInit(&argc, argv);
    glutInitDisplayMode (GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize (900, 600);
    glutInitWindowPosition (400, 100);
    glutCreateWindow ("Flag of South Africa");
    glutDisplayFunc(myDisplay);
    myInit ();
    glutMainLoop();
}
