#include <windows.h>
#include <GL/gl.h> // for MS Windows
#include <GL/glut.h> // GLUT, include glu.h and gl.h
//#include <stdio.h>



void myDisplay(void){
    glClear (GL_COLOR_BUFFER_BIT);

    glColor3f (1.0, 0.8078, 0.0);
    glBegin(GL_QUADS);
    glVertex2i(0, 120);
    glVertex2i(0, 240);
    glVertex2i(1000, 240);
    glVertex2i(1000, 120);
    glEnd();
    glFlush();

    glColor3f (1.0, 0.8078, 0.0);
    glBegin(GL_QUADS);
    glVertex2i(0, 360);
    glVertex2i(0, 480);
    glVertex2i(1000, 480);
    glVertex2i(1000, 360);
    glEnd();
    glFlush();

    glColor3f (0.8235, 0.0627, 0.2039);
    glBegin(GL_QUADS);
    glVertex2i(0, 240);
    glVertex2i(0, 600);
    glVertex2i(360, 600);
    glVertex2i(360, 240);
    glEnd();
    glFlush();

    glColor3f (1.0, 1.0, 1.0);
    glBegin(GL_POLYGON);

    glVertex2i(150, 410);    //#4
    glVertex2i(100, 300);    //#5
    glVertex2i(180, 360);    //#6
    glVertex2i(260, 300);    //#7
    glVertex2i(210, 410);    //#8
    glVertex2i(300, 460);    //#9
    glVertex2i(195, 460);    //#10
    glVertex2i(180, 540);    //#1
    glVertex2i(165, 460);    //#2
    glVertex2i(60, 460);     //#3


    glEnd();
    glFlush();

}

void myInit (void){
    glClearColor(0.0, 0.41568, 0.29, 0.0);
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
    glutInitWindowPosition (400, 100);
    glutCreateWindow ("Flag of Togo");
    glutDisplayFunc(myDisplay);
    myInit ();
    glutMainLoop();
}
