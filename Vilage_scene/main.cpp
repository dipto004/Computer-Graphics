#include <windows.h>
#include <GL/gl.h>
#include <GL/glut.h>
#include<math.h>

float moveA = 0.0f;
float move_A = 0.0f;
float move_Ay = 0.0f;
float moveB = 0.0f;
float move_B = 0.0f;
float moveC = 0.0f;
float speedBoat1 = 0.02f;
float speedBoat2 = 0.1f;
float speedCloud = 0.004f;

float circlePositionY=1.0f;
float circlePositionY2 = 19.0f;


void boat()
{
    //boat-1
    glPushMatrix();
    glTranslatef(moveA, 0.0f, 0.0f);
    glBegin(GL_QUADS);
    glColor3f(0.5451,0.271,0.0745);
    glVertex2f(1.0f, -14.0f);
    glVertex2f(1.50f, -13.0f);
    glVertex2f(-2.0f, -13.0f);
    glVertex2f(-3.0f, -14.0f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0,0,0);
    glVertex2f(2.0f, -14.5f);
    glVertex2f(2.0f, -14.0f);
    glVertex2f(-3.0f, -14.0f);
    glVertex2f(-3.0f, -14.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0,0,0);
    glVertex2f(-3.0f, -14.5f);
    glVertex2f(-3.0f, -14.0f);
    glVertex2f(-4.5f, -13.7f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0,0,0);
    glVertex2f(2.0f, -14.5f);
    glVertex2f(3.5f, -13.7f);
    glVertex2f(2.0f, -14.0f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0,0,0);
    glVertex2f(2.0f, -14.0f);
    glVertex2f(1.5f, -13.0f);
    glVertex2f(1.0f, -14.0f);
    glEnd();

    glPopMatrix();

    //boat-2
    glPushMatrix();
    glTranslatef(moveB, 0.0f, 0.0f);
    glBegin(GL_QUADS);
    glColor3f(0.5451,0.271,0.0745);
    glVertex2f(22.0f, -17.5f);
    glVertex2f(21.0f, -16.5f);
    glVertex2f(17.50f, -16.5f);
    glVertex2f(18.0f, -17.5f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0,0,0);
    glVertex2f(22.0f, -18.0f);
    glVertex2f(22.0f, -17.5f);
    glVertex2f(17.0f, -17.5f);
    glVertex2f(17.0f, -18.0f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(0,0,83);
    glVertex2f(20.5f, -16.5f);
    glVertex2f(21.0f, -14.5f);
    glVertex2f(18.5f, -14.5f);
    glVertex2f(18.0f, -16.5f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.545,0.270,0.0745);
    glVertex2f(19.8f, -14.5f);
    glVertex2f(19.8f, -14.0f);
    glVertex2f(19.7f, -14.0f);
    glVertex2f(19.7f, -14.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0,0,0);
    glVertex2f(17.0f, -18.0f);
    glVertex2f(17.0f, -17.5f);
    glVertex2f(15.5f, -17.2f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0,0,0);
    glVertex2f(22.0f, -17.5f);
    glVertex2f(22.0f, -18.0f);
    glVertex2f(23.5f, -17.2f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0,0,0);
    glVertex2f(17.0f, -17.5f);
    glVertex2f(18.0f, -17.5f);
    glVertex2f(17.5f, -16.5f);
    glEnd();

    glPopMatrix();
}

void nBoat()
{
    //boat-1
    glPushMatrix();
    glTranslatef(move_A, 0.0f, 0.0f);
    glBegin(GL_QUADS);
    glColor3ub(59,29,10);
    glVertex2f(21.0f, -9.5f);
    glVertex2f(21.50f, -8.5f);
    glVertex2f(18.0f, -8.5f);
    glVertex2f(17.0f, -9.5f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0,0,0);
    glVertex2f(22.0f, -10.0f);
    glVertex2f(22.0f, -9.5f);
    glVertex2f(17.0f, -9.5f);
    glVertex2f(17.0f, -10.0f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0,0,0);
    glVertex2f(17.0f, -10.0f);
    glVertex2f(17.0f, -9.5f);
    glVertex2f(15.5f, -9.2f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0,0,0);
    glVertex2f(22.0f, -10.0f);
    glVertex2f(23.5f, -9.2f);
    glVertex2f(22.0f, -9.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0,0,0);
    glVertex2f(22.0f, -9.5f);
    glVertex2f(21.5f, -8.5f);
    glVertex2f(21.0f, -9.5f);
    glEnd();

    glPopMatrix();

    //boat-2
    glPushMatrix();
    glTranslatef(move_B, 0.0f, 0.0f);
    glBegin(GL_QUADS);
    glColor3ub(59,29,10);
    glVertex2f(22.0f, -17.5f);
    glVertex2f(21.0f, -16.5f);
    glVertex2f(17.50f, -16.5f);
    glVertex2f(18.0f, -17.5f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0,0,0);
    glVertex2f(22.0f, -18.0f);
    glVertex2f(22.0f, -17.5f);
    glVertex2f(17.0f, -17.5f);
    glVertex2f(17.0f, -18.0f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(0,0,41);
    glVertex2f(20.5f, -16.5f);
    glVertex2f(21.0f, -14.5f);
    glVertex2f(18.5f, -14.5f);
    glVertex2f(18.0f, -16.5f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(59,29,10);
    glVertex2f(19.8f, -14.5f);
    glVertex2f(19.8f, -14.0f);
    glVertex2f(19.7f, -14.0f);
    glVertex2f(19.7f, -14.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0,0,0);
    glVertex2f(17.0f, -18.0f);
    glVertex2f(17.0f, -17.5f);
    glVertex2f(15.5f, -17.2f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(0,0,0);
    glVertex2f(22.0f, -17.5f);
    glVertex2f(22.0f, -18.0f);
    glVertex2f(23.5f, -17.2f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3f(128,102,0);
    glVertex2f(17.0f, -17.5f);
    glVertex2f(18.0f, -17.5f);
    glVertex2f(17.5f, -16.5f);
    glEnd();

    glPopMatrix();
}

void treeUpper()
{
    //tree left side
    //upper side
    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(-10.5, 2.5, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(-9.5, 3.0, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(-7.5, 1.5, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(-7.5, 2.5, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(-8.5, 3.5, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(-10.0, 4.0, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(-8.0, 4.0, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(-9.0, 5.0, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();



    //tree right side
    //upper side
    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(18, 2.5, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(19, 3.0, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(21, 1.5, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(21, 2.5, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(20, 3.5, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(18.5, 4.0, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(20.5, 4.0, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(19.5, 5.0, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();


    //tree-3
    //tree right side
    //upper side
    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(33, -2.5, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(34, -2.0, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(36, -3.5, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(36, -2.5, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(35, -1.5, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(33.5, -1.0, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(35.5, -1.0, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

    glPushMatrix();
    //glColor3f(0.196,0.804,0.196);
    glTranslatef(34.5, 0.0, 0);
    glutSolidSphere(1.0, 150, 150);
    glPopMatrix();

}

void treeBottom()
{

    //left side
    //bottom side
    glBegin(GL_POLYGON);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(-9.5,1);
    glVertex2f(-9,1.5);
    glVertex2f(-9.5,2.5);
    glVertex2f(-10,2);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(-9,1.5);
    glVertex2f(-8.5,1);
    glVertex2f(-8,2);
    glVertex2f(-8,2.5);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(-9.5,1);
    glVertex2f(-9.5,-3.5);
    glVertex2f(-9,-4);
    glVertex2f(-8.5,-3.5);
    glVertex2f(-8.5,1);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(-8.5,-3);
    glVertex2f(-9.5,-3);
    glVertex2f(-10.5,-3.5);
    glVertex2f(-7.5,-3.5);
    glEnd();

    glBegin(GL_TRIANGLES);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(-10,-0.5);
    glVertex2f(-9.5,-1);
    glVertex2f(-9.5,-0.6);
    glEnd();

    glBegin(GL_TRIANGLES);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(-9.5,1);
    glVertex2f(-9,1.5);
    glVertex2f(-8.5,1);
    glEnd();


    //right side
    //bottom side
    glBegin(GL_POLYGON);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(19,1);
    glVertex2f(19.5,1.5);
    glVertex2f(19,2.5);
    glVertex2f(18.5,2);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(19.5,1.5);
    glVertex2f(20,1);
    glVertex2f(20.5,2);
    glVertex2f(20.5,2.5);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(19,1);
    glVertex2f(19,-3.5);
    glVertex2f(19.5,-4);
    glVertex2f(20,-3.5);
    glVertex2f(20,1);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(20,-3);
    glVertex2f(19,-3);
    glVertex2f(18,-3.5);
    glVertex2f(21,-3.5);
    glEnd();

    glBegin(GL_TRIANGLES);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(18.5,-0.5);
    glVertex2f(19,-1);
    glVertex2f(19,-0.6);
    glEnd();

    glBegin(GL_TRIANGLES);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(19,1);
    glVertex2f(19.5,1.5);
    glVertex2f(20,1);
    glEnd();



    //tree-3
    //tree right side
    //bottom side
    glBegin(GL_POLYGON);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(34,-4);
    glVertex2f(34.5,-3.5);
    glVertex2f(34,-2.5);
    glVertex2f(33.5,-3);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(34.5,-3.5);
    glVertex2f(35,-4);
    glVertex2f(35.5,-3);
    glVertex2f(35.5,-2.5);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(34,-4);
    glVertex2f(34,-8.5);
    glVertex2f(34.5,-9);
    glVertex2f(35,-8.5);
    glVertex2f(35,-4);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(35,-8);
    glVertex2f(34,-8);
    glVertex2f(33,-8.5);
    glVertex2f(36,-8.5);
    glEnd();

    glBegin(GL_TRIANGLES);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(33.5,-5.5);
    glVertex2f(34,-6);
    glVertex2f(34,-5.6);
    glEnd();

    glBegin(GL_TRIANGLES);
    //glColor3f(0.545,0.271,0.0745);
    glVertex2f(34,-4);
    glVertex2f(34.5,-3.5);
    glVertex2f(35,-4);
    glEnd();


}

void hill()
{
    //hill-1
    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(-12,3);
    glVertex2f(-11.5,4.5);
    glVertex2f(-7.5,4.5);
    glVertex2f(-7,3);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(-11.5,4.5);
    glVertex2f(-11,5.5);
    glVertex2f(-8,5.5);
    glVertex2f(-7.5,4.5);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(-11,5.5);
    glVertex2f(-10.5,6);
    glVertex2f(-8.5,6);
    glVertex2f(-8,5.5);
    glEnd();

    glBegin(GL_POLYGON);
   // glColor3f(0,0.392,0);
    glVertex2f(-10.5,6);
    glVertex2f(-10.3,6.2);
    glVertex2f(-8.7,6.2);
    glVertex2f(-8.5,6);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(-10.3,6.2);
    glVertex2f(-10.2,6.3);
    glVertex2f(-8.8,6.3);
    glVertex2f(-8.7,6);
    glEnd();

    //hill-2
    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(-7,3);
    glVertex2f(-6.5,4);
    glVertex2f(-4.5,4);
    glVertex2f(-4,3);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(-6.5,4);
    glVertex2f(-6,4.5);
    glVertex2f(-5,4.5);
    glVertex2f(-4.5,4);
    glEnd();

    //hill-3///
    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(-4,3);
    glVertex2f(-3.5,4.5);
    glVertex2f(-1.5,4.5);
    glVertex2f(-1,3);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(-3.5,4.5);
    glVertex2f(-3,5);
    glVertex2f(-2,5);
    glVertex2f(-1.5,4.5);
    glEnd();

    //Hill-4
    glBegin(GL_POLYGON);
   // glColor3f(0,0.392,0);
    glVertex2f(-1,3);
    glVertex2f(-0.5,6);
    glVertex2f(4.5,6);
    glVertex2f(5,3);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(-0.5,6);
    glVertex2f(0,7);
    glVertex2f(4,7);
    glVertex2f(4.5,6);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(0,7);
    glVertex2f(1,8);
    glVertex2f(3,8);
    glVertex2f(4,7);
    glEnd();

    glBegin(GL_TRIANGLES);
    //glColor3f(0,0.392,0);
    glVertex2f(1,8);
    glVertex2f(3,8);
    glVertex2f(2,8.3);
    glEnd();

    //hill-5
    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(5,3);
    glVertex2f(5.5,4);
    glVertex2f(6.5,4);
    glVertex2f(7,3);
    glEnd();

    glBegin(GL_TRIANGLES);
    //glColor3f(0,0.392,0);
    glVertex2f(5.5,4);
    glVertex2f(6.5,4);
    glVertex2f(6,4.5);
    glEnd();

    //hill-6
    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(7,3);
    glVertex2f(8,5);
    glVertex2f(13,5);
    glVertex2f(14,3);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(8,5);
    glVertex2f(9,6);
    glVertex2f(12,6);
    glVertex2f(13,5);
    glEnd();

    glBegin(GL_TRIANGLES);
    //glColor3f(0,0.392,0);
    glVertex2f(9,6);
    glVertex2f(12,6);
    glVertex2f(10.5,6.5);
    glEnd();

    //hill-7
    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(14,3);
    glVertex2f(15,5);
    glVertex2f(20,5);
    glVertex2f(21,3);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(15,5);
    glVertex2f(16,6);
    glVertex2f(19,6);
    glVertex2f(20,5);
    glEnd();

    glBegin(GL_TRIANGLES);
    //glColor3f(0,0.392,0);
    glVertex2f(16,6);
    glVertex2f(19,6);
    glVertex2f(17.5,6.5);
    glEnd();

    //hill-8
    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(21,3);
    glVertex2f(22,5);
    glVertex2f(24,5);
    glVertex2f(25,3);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3ub(0,100,0);
    glVertex2f(22,5);
    glVertex2f(22.5,5.5);
    glVertex2f(23.5,5.5);
    glVertex2f(24,5);
    glEnd();

    //hill-9
    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(25,3);
    glVertex2f(25.5,4.5);
    glVertex2f(28.5,4.5);
    glVertex2f(29,3);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(25.5,4.5);
    glVertex2f(26,5);
    glVertex2f(28,5);
    glVertex2f(28.5,4.5);
    glEnd();

    //hill-10
    glBegin(GL_POLYGON);
    //glColor3ub(0,100,0);
    glVertex2f(29,3);
    glVertex2f(29.5,4);
    glVertex2f(30.5,4);
    glVertex2f(31,3);
    glEnd();

    glBegin(GL_TRIANGLES);
    //glColor3f(0,0.392,0);
    glVertex2f(29.5,4);
    glVertex2f(30,4.5);
    glVertex2f(30.5,4);
    glEnd();

    //hill-11
    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(31,3);
    glVertex2f(31.5,4.5);
    glVertex2f(32.5,4.5);
    glVertex2f(33,3);
    glEnd();

    glBegin(GL_TRIANGLES);
    //glColor3f(0,0.392,0);
    glVertex2f(31.5,4.5);
    glVertex2f(32.5,4.5);
    glVertex2f(32,5);
    glEnd();

    //hill-12
    glBegin(GL_POLYGON);
    //glColor3ub(0,100,0);
    glVertex2f(33,3);
    glVertex2f(33.5,4.5);
    glVertex2f(37.5,4.5);
    glVertex2f(38,3);
    glEnd();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.392,0);
    glVertex2f(33.5,4.5);
    glVertex2f(34,5);
    glVertex2f(37,5);
    glVertex2f(37.5,4.5);
    glEnd();

    glBegin(GL_TRIANGLES);
    //glColor3f(0,0.392,0);
    glVertex2f(34,5);
    glVertex2f(37,5);
    glVertex2f(35.5,5.5);
    glEnd();
}

void house()
{
    //house on left side
    glBegin(GL_POLYGON);
    glColor3f(0.545,0.271,0.0745);
    glVertex2f(-2.7f,1.2f);
    glVertex2f(-6.7f,1.2f);
    glVertex2f(-5.0f,-1.0f);
    glVertex2f(-1.0f,-1.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.545,0.271,0.0745);
    glVertex2f(-6.5f,1.0f);
    glVertex2f(-6.7f,1.2f);
    glVertex2f(-8.5f,-1.0f);
    glVertex2f(-8.0f,-1.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.8039,0.5216,0.2471);
    glVertex2f(-6.5f,1.0f);
    glVertex2f(-8.0f,-1.0f);
    glVertex2f(-8.0f,-2.5f);
    glVertex2f(-5.0f,-3.0f);
    glVertex2f(-5.0f,-1.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.502,0.529,0.125);
    glVertex2f(-6.0f,-2.0f);
    glVertex2f(-6.0f,-1.0f);
    glVertex2f(-7.0f,-1.0f);
    glVertex2f(-7.0f,-2.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.545,0.271,0.0745);
    glVertex2f(-5.0f,-3.0f);
    glVertex2f(-8.0f,-2.5f);
    glVertex2f(-8.3f,-2.9f);
    glVertex2f(-5.0f,-3.5f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.7216,0.5255,0.043);
    glVertex2f(-1.5f,-3.0f);
    glVertex2f(-1.5f,-1.0f);
    glVertex2f(-5.0f,-1.0f);
    glVertex2f(-5.0f,-3.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.545,0.271,0.0745);
    glVertex2f(-5.0f,-3.0f);
    glVertex2f(-5.0f,-3.5f);
    glVertex2f(-1.0f,-3.5f);
    glVertex2f(-1.5f,-3.0f);
    glEnd();
    glFlush();

    //door
    glBegin(GL_POLYGON);
    glColor3f(0,0,0);
    glVertex2f(-2.5f,-3.0f);
    glVertex2f(-2.5f,-1.2f);
    glVertex2f(-4.0f,-1.2f);
    glVertex2f(-4.0f,-3.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.502,0.529,0.125);
    glVertex2f(-3.3f,-3.0f);
    glVertex2f(-3.3f,-1.4f);
    glVertex2f(-4.0f,-1.2f);
    glVertex2f(-4.0f,-3.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.502,0.529,0.125);
    glVertex2f(-2.5f,-3.0f);
    glVertex2f(-2.5f,-1.2f);
    glVertex2f(-3.2f,-1.4f);
    glVertex2f(-3.2f,-3.0f);
    glEnd();
    glFlush();

    //house-3
    //house on right side
    glBegin(GL_POLYGON);
    glColor3f(0.184,0.3098,0.3098);
    glVertex2f(30.3,2.7);
    glVertex2f(26.3,2.7);
    glVertex2f(28,0.5);
    glVertex2f(32,0.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.184,0.3098,0.3098);
    glVertex2f(26.5,2.5);
    glVertex2f(26.3,2.7);
    glVertex2f(24.5,0.5);
    glVertex2f(25,0.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.7216,0.5255,0.043);
    glVertex2f(26.5,2.5);
    glVertex2f(25,0.5);
    glVertex2f(25,-1);
    glVertex2f(28,-1.5);
    glVertex2f(28,0.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.6275,0.3216,0.1765);
    glVertex2f(27,-0.5);
    glVertex2f(27,0.5);
    glVertex2f(26,0.5);
    glVertex2f(26,-0.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.184,0.3098,0.3098);
    glVertex2f(28,-1.5);
    glVertex2f(25,-1);
    glVertex2f(24.7,-1.4);
    glVertex2f(28,-2);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(205,133,63);
    glVertex2f(31.5,-1.5);
    glVertex2f(31.5,0.5);
    glVertex2f(28,0.5);
    glVertex2f(28,-1.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.184,0.3098,0.3098);
    glVertex2f(28,-1.5);
    glVertex2f(28,-2);
    glVertex2f(32,-2);
    glVertex2f(31.5,-1.5);
    glEnd();
    glFlush();

    //door
    glBegin(GL_POLYGON);
    glColor3f(0,0,0);
    glVertex2f(30.5,-1.5);
    glVertex2f(30.5,0.3);
    glVertex2f(29,0.3);
    glVertex2f(29,-1.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.6275,0.32156,0.17647);
    glVertex2f(29.7,-1.5);
    glVertex2f(29.7,0.1);
    glVertex2f(29,0.3);
    glVertex2f(29,-1.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.6275,0.32156,0.17647);
    glVertex2f(30.5,-1.5);
    glVertex2f(30.5,0.3);
    glVertex2f(29.8,0.1);
    glVertex2f(29.8,-1.5);
    glEnd();
    glFlush();



    //house on right side
    glBegin(GL_POLYGON);
    glColor3f(0.184,0.3098,0.3098);
    glVertex2f(25.3,1.2);
    glVertex2f(21.3,1.2);
    glVertex2f(23,-1);
    glVertex2f(27,-1);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.184,0.3098,0.3098);
    glVertex2f(21.5,1);
    glVertex2f(21.3,1.2);
    glVertex2f(19.5,-1);
    glVertex2f(20,-1);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.7216,0.5255,0.043);
    glVertex2f(21.5,1);
    glVertex2f(20,-1);
    glVertex2f(20,-2.5);
    glVertex2f(23,-3);
    glVertex2f(23,-1);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.6275,0.3216,0.1765);
    glVertex2f(22,-2);
    glVertex2f(22,-1);
    glVertex2f(21,-1);
    glVertex2f(21,-2);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.184,0.3098,0.3098);
    glVertex2f(23,-3);
    glVertex2f(20,-2.5);
    glVertex2f(19.7,-2.9);
    glVertex2f(23,-3.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(205,133,63);
    glVertex2f(26.5,-3);
    glVertex2f(26.5,-1);
    glVertex2f(23,-1);
    glVertex2f(23,-3);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.184,0.3098,0.3098);
    glVertex2f(23,-3);
    glVertex2f(23,-3.5);
    glVertex2f(27,-3.5);
    glVertex2f(26.5,-3);
    glEnd();
    glFlush();

    //door
    glBegin(GL_POLYGON);
    glColor3f(0,0,0);
    glVertex2f(25.5,-3);
    glVertex2f(25.5,-1.2);
    glVertex2f(24,-1.2);
    glVertex2f(24,-3);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.6275,0.32156,0.17647);
    glVertex2f(24.7,-3);
    glVertex2f(24.7,-1.4);
    glVertex2f(24,-1.2);
    glVertex2f(24,-3);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0.6275,0.32156,0.17647);
    glVertex2f(25.5,-3);
    glVertex2f(25.5,-1.2);
    glVertex2f(24.8,-1.4);
    glVertex2f(24.8,-3);
    glEnd();
    glFlush();

}


void nHouse()
{
    //house on left side
    glBegin(GL_POLYGON);
    glColor3ub(59, 38, 24);
    glVertex2f(-2.7f,1.2f);
    glVertex2f(-6.7f,1.2f);
    glVertex2f(-5.0f,-1.0f);
    glVertex2f(-1.0f,-1.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(59, 38, 24);
    glVertex2f(-6.5f,1.0f);
    glVertex2f(-6.7f,1.2f);
    glVertex2f(-8.5f,-1.0f);
    glVertex2f(-8.0f,-1.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(102, 77, 54);
    glVertex2f(-6.5f,1.0f);
    glVertex2f(-8.0f,-1.0f);
    glVertex2f(-8.0f,-2.5f);
    glVertex2f(-5.0f,-3.0f);
    glVertex2f(-5.0f,-1.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(255, 204, 0);
    glVertex2f(-6.0f,-2.0f);
    glVertex2f(-6.0f,-1.0f);
    glVertex2f(-7.0f,-1.0f);
    glVertex2f(-7.0f,-2.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(59, 38, 24);
    glVertex2f(-5.0f,-3.0f);
    glVertex2f(-8.0f,-2.5f);
    glVertex2f(-8.3f,-2.9f);
    glVertex2f(-5.0f,-3.5f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(90, 74, 34);
    glVertex2f(-1.5f,-3.0f);
    glVertex2f(-1.5f,-1.0f);
    glVertex2f(-5.0f,-1.0f);
    glVertex2f(-5.0f,-3.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(59, 38, 24);
    glVertex2f(-5.0f,-3.0f);
    glVertex2f(-5.0f,-3.5f);
    glVertex2f(-1.0f,-3.5f);
    glVertex2f(-1.5f,-3.0f);
    glEnd();
    glFlush();

    //door
    glBegin(GL_POLYGON);
    glColor3f(255, 204, 0);
    glVertex2f(-2.5f,-3.0f);
    glVertex2f(-2.5f,-1.2f);
    glVertex2f(-4.0f,-1.2f);
    glVertex2f(-4.0f,-3.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(68, 75, 42);
    glVertex2f(-3.3f,-3.0f);
    glVertex2f(-3.3f,-1.4f);
    glVertex2f(-4.0f,-1.2f);
    glVertex2f(-4.0f,-3.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(68, 75, 42);
    glVertex2f(-2.5f,-3.0f);
    glVertex2f(-2.5f,-1.2f);
    glVertex2f(-3.2f,-1.4f);
    glVertex2f(-3.2f,-3.0f);
    glEnd();
    glFlush();


    //house-3
    //house on right side
    glBegin(GL_POLYGON);
    glColor3ub(20, 30, 30);
    glVertex2f(30.3,2.7);
    glVertex2f(26.3,2.7);
    glVertex2f(28,0.5);
    glVertex2f(32,0.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(20, 30, 30);
    glVertex2f(26.5,2.5);
    glVertex2f(26.3,2.7);
    glVertex2f(24.5,0.5);
    glVertex2f(25,0.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(90, 74, 34);
    glVertex2f(26.5,2.5);
    glVertex2f(25,0.5);
    glVertex2f(25,-1);
    glVertex2f(28,-1.5);
    glVertex2f(28,0.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(255, 204, 0);
    glVertex2f(27,-0.5);
    glVertex2f(27,0.5);
    glVertex2f(26,0.5);
    glVertex2f(26,-0.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(20, 30, 30);
    glVertex2f(28,-1.5);
    glVertex2f(25,-1);
    glVertex2f(24.7,-1.4);
    glVertex2f(28,-2);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(102, 77, 54);
    glVertex2f(31.5,-1.5);
    glVertex2f(31.5,0.5);
    glVertex2f(28,0.5);
    glVertex2f(28,-1.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(20, 30, 30);
    glVertex2f(28,-1.5);
    glVertex2f(28,-2);
    glVertex2f(32,-2);
    glVertex2f(31.5,-1.5);
    glEnd();
    glFlush();

    //door
    glBegin(GL_POLYGON);
    glColor3f(255, 204, 0);
    glVertex2f(30.5,-1.5);
    glVertex2f(30.5,0.3);
    glVertex2f(29,0.3);
    glVertex2f(29,-1.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(80, 41, 22);
    glVertex2f(29.7,-1.5);
    glVertex2f(29.7,0.1);
    glVertex2f(29,0.3);
    glVertex2f(29,-1.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(80, 41, 22);
    glVertex2f(30.5,-1.5);
    glVertex2f(30.5,0.3);
    glVertex2f(29.8,0.1);
    glVertex2f(29.8,-1.5);
    glEnd();
    glFlush();


    //house on right side
    glBegin(GL_POLYGON);
    glColor3ub(20, 30, 30);
    glVertex2f(25.3,1.2);
    glVertex2f(21.3,1.2);
    glVertex2f(23,-1);
    glVertex2f(27,-1);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(20, 30, 30);
    glVertex2f(21.5,1);
    glVertex2f(21.3,1.2);
    glVertex2f(19.5,-1);
    glVertex2f(20,-1);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(90, 74, 34);
    glVertex2f(21.5,1);
    glVertex2f(20,-1);
    glVertex2f(20,-2.5);
    glVertex2f(23,-3);
    glVertex2f(23,-1);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(255, 204, 0);
    glVertex2f(22,-2);
    glVertex2f(22,-1);
    glVertex2f(21,-1);
    glVertex2f(21,-2);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(20, 30, 30);
    glVertex2f(23,-3);
    glVertex2f(20,-2.5);
    glVertex2f(19.7,-2.9);
    glVertex2f(23,-3.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(102, 77, 54);
    glVertex2f(26.5,-3);
    glVertex2f(26.5,-1);
    glVertex2f(23,-1);
    glVertex2f(23,-3);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(20, 30, 30);
    glVertex2f(23,-3);
    glVertex2f(23,-3.5);
    glVertex2f(27,-3.5);
    glVertex2f(26.5,-3);
    glEnd();
    glFlush();

    //door
    glBegin(GL_POLYGON);
    glColor3f(255, 204, 0);
    glVertex2f(25.5,-3);
    glVertex2f(25.5,-1.2);
    glVertex2f(24,-1.2);
    glVertex2f(24,-3);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(80, 41, 22);
    glVertex2f(24.7,-3);
    glVertex2f(24.7,-1.4);
    glVertex2f(24,-1.2);
    glVertex2f(24,-3);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(80, 41, 22);
    glVertex2f(25.5,-3);
    glVertex2f(25.5,-1.2);
    glVertex2f(24.8,-1.4);
    glVertex2f(24.8,-3);
    glEnd();
    glFlush();

}


void staw()
{
    glBegin(GL_POLYGON);
    //glColor3f(0.74,0.7176,0.4196);
    glVertex2f(2.5f,-3.0f);
    glVertex2f(2.0f,-1.0f);
    glVertex2f(-3.0f,-1.0f);
    glVertex2f(-3.5f,-3.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    //glColor3f(0.74,0.7176,0.4196);
    glVertex2f(2.0f,-1.0f);
    glVertex2f(1.0f,0.5f);
    glVertex2f(-2.0f,0.5f);
    glVertex2f(-3.0f,-1.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    //glColor3f(0.74,0.7176,0.4196);
    glVertex2f(1.0f,0.5f);
    glVertex2f(0.0f,1.0f);
    glVertex2f(-1.0f,1.0f);
    glVertex2f(-2.0f,0.5f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    //glColor3f(0.74,0.7176,0.4196);
    glVertex2f(0.0f,1.0f);
    glVertex2f(-0.5f,1.2f);
    glVertex2f(-1.0f,1.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    //glColor3f(0.74,0.7176,0.4196);
    glVertex2f(-0.4f,1.1f);
    glVertex2f(-0.4f,1.5f);
    glVertex2f(-0.6f,1.5f);
    glVertex2f(-0.6f,1.1f);
    glEnd();
    glFlush();
}

void cloud()
{
    //cloud 1
    glPushMatrix();

    glTranslatef(moveC,0.0f,0.0f);
    glPushMatrix();

    glTranslatef(2.0, 6.0, 0);
    glutSolidSphere(0.7, 250, 250);
    glPopMatrix();

    glPushMatrix();

    glTranslatef(2.0, 7.0, 0);
    glutSolidSphere(0.7, 250, 250);
    glPopMatrix();

    glPushMatrix();

    glTranslatef(3.0, 7.0, 0);
    glutSolidSphere(0.7, 250, 250);
    glPopMatrix();

    glPushMatrix();

    glTranslatef(3.0, 6.0, 0);
    glutSolidSphere(0.7, 250, 250);
    glPopMatrix();

    glPushMatrix();

    glTranslatef(1.0, 6.5, 0);
    glutSolidSphere(0.7, 250, 250);
    glPopMatrix();

    glPushMatrix();

    glTranslatef(4.0, 6.5, 0);
    glutSolidSphere(0.7, 250, 250);
    glPopMatrix();

    glPopMatrix();

    //cloud 2
    glPushMatrix();
    glTranslatef(moveC,0.0f,0.0f);
    glPushMatrix();

    glTranslatef(15.0, 9.0, 0);
    glutSolidSphere(0.8, 250, 250);
    glPopMatrix();

    glPushMatrix();

    glTranslatef(15.0, 8.0, 0);
    glutSolidSphere(0.8, 250, 250);
    glPopMatrix();

    glPushMatrix();

    glTranslatef(16.0, 8.0, 0);
    glutSolidSphere(0.8, 250, 250);
    glPopMatrix();

    glPushMatrix();

    glTranslatef(16.0, 9.0, 0);
    glutSolidSphere(0.8, 250, 250);
    glPopMatrix();

    glPushMatrix();

    glTranslatef(14.0, 8.5, 0);
    glutSolidSphere(0.8, 250, 250);
    glPopMatrix();

    glPushMatrix();

    glTranslatef(17.0, 8.5, 0);
    glutSolidSphere(0.8, 250, 250);
    glPopMatrix();

    glPopMatrix();

    //cloud 3
    glPushMatrix();

    glTranslatef(moveC,0.0f,0.0f);
    glPushMatrix();

    glTranslatef(22.0, 8.0, 0);
    glutSolidSphere(0.75, 250, 250);
    glPopMatrix();

    glPushMatrix();

    glTranslatef(22.0, 7.0, 0);
    glutSolidSphere(0.75, 250, 250);
    glPopMatrix();

    glPushMatrix();

    glTranslatef(23.0, 8.0, 0);
    glutSolidSphere(0.75, 250, 250);
    glPopMatrix();

    glPushMatrix();

    glTranslatef(23.0, 7.0, 0);
    glutSolidSphere(0.75, 250, 250);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(24.0, 7.5, 0);
    glutSolidSphere(0.75, 250, 250);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(21.0, 7.5, 0);
    glutSolidSphere(0.75, 250, 250);
    glPopMatrix();

    glPopMatrix();
    glFlush();
}

void soilBorder()
{
    //left soil portion
    glBegin(GL_POLYGON);
    //glColor3f(0,0.502,0);
    glVertex2i(4.,0.);
    glVertex2i(6,1);
    glVertex2i(3,3);
    glVertex2i(-12,3);
    glVertex2i(-12,0);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.502,0);
    glVertex2i(5,-3);
    glVertex2f(7,-1.5);
    glVertex2i(4,0);
    glVertex2i(-12,0);
    glVertex2i(-12,-3);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.502,0);
    glVertex2f(6,-4.5);
    glVertex2i(8,-4);
    glVertex2i(5,-3);
    glVertex2i(-12,-3);
    glVertex2f(-12,-4.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.502,0);
    glVertex2i(2,-9);
    glVertex2f(9.5,-7);
    glVertex2f(6,-4.5);
    glVertex2f(-12,-4.5);
    glVertex2f(-12,-9.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.502,0);
    glVertex2f(2,-11.5);
    glVertex2i(5,-10);
    glVertex2i(2,-9);
    glVertex2i(-12,-9);
    glVertex2f(-12,-11.5);
    glEnd();
    glFlush();

    //right soil portion
    glBegin(GL_POLYGON);
    //glColor3f(0,0.502,0);
    glVertex2f(13.0f,3.0f);
    glVertex2f(16.0f,1.0f);
    glVertex2f(38.0f,1.0f);
    glVertex2f(38.0f,3.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.502,0);
    glVertex2f(16,1);
    glVertex2f(14,0);
    glVertex2f(17,-1.5);
    glVertex2f(38,-1.5);
    glVertex2f(38,1);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.502,0);
    glVertex2f(17,-1.5);
    glVertex2f(15,-3);
    glVertex2f(18,-4);
    glVertex2f(38,-4);
    glVertex2f(38,-1.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.502,0);
    glVertex2f(18,-4);
    glVertex2f(16,-4.5);
    glVertex2f(21,-7);
    glVertex2f(38,-7);
    glVertex2f(38,-4);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    //glColor3f(0,0.502,0);
    glVertex2f(21,-7);
    glVertex2f(19,-8);
    glVertex2f(22,-9);
    glVertex2f(38,-9);
    glVertex2f(38,-7);
    glEnd();
    glFlush();

    //left sidewise border partition
    glBegin(GL_POLYGON);
    glColor3f(0,0,0);
    glVertex2f(6.0,0.5f);
    glVertex2f(6.0,1.0);
    glVertex2f(4.0f,0.0f);
    glVertex2f(4.5f,-0.25f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(0,0,0);
    glVertex2f(7.0f,-2.0f);
    glVertex2f(7.0f,-1.5f);
    glVertex2f(5.0f,-3.0f);
    glVertex2f(5.5f,-3.15f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(0,0,0);
    glVertex2f(8.0f,-4.4f);
    glVertex2f(8.0f,-4.0f);
    glVertex2f(6.0f,-4.5f);
    glVertex2f(6.3f,-4.8f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(0,0,0);
    glVertex2f(9.5f,-7.5f);
    glVertex2f(9.5f,-7.0f);
    glVertex2f(2.0f,-9.0f);
    glVertex2f(3.0f,-9.3f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(0,0,0);
    glVertex2f(5.0f,-10.5f);
    glVertex2f(5.0f,-10.0f);
    glVertex2f(2.0f,-11.5f);
    glVertex2f(2.0f,-12.0f);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3ub(0,0,0);
    glVertex2f(2.0f,-12.0f);
    glVertex2f(2.0f,-11.5f);
    glVertex2f(-12.0f,-11.5f);
    glVertex2f(-12.0f,-12.0f);
    glEnd();
    glFlush();


    //right sidewise border partition
    glBegin(GL_POLYGON);
    glColor3f(0,0,0);
    glVertex2f(12.5,3);
    glVertex2f(15.6,0.8);
    glVertex2f(16,1);
    glVertex2f(13,3);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0,0,0);
    glVertex2f(14,-0.5);
    glVertex2f(16.4,-1.9);
    glVertex2f(17,-1.5);
    glVertex2f(14,0);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0,0,0);
    glVertex2f(15,-3.5);
    glVertex2f(17,-4.2);
    glVertex2f(18,-4);
    glVertex2f(15,-3);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0,0,0);
    glVertex2f(16,-5);
    glVertex2f(20.5,-7.2);
    glVertex2f(21,-7);
    glVertex2f(16,-4.5);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0,0,0);
    glVertex2f(19,-8.5);
    glVertex2f(22,-9.5);
    glVertex2f(22,-9);
    glVertex2f(19,-8);
    glEnd();
    glFlush();

    glBegin(GL_POLYGON);
    glColor3f(0,0,0);
    glVertex2f(38,-9);
    glVertex2f(22,-9);
    glVertex2f(22,-9.5);
    glVertex2f(38,-9.5);
    glEnd();
    glFlush();
}

void bridge()
{
    glBegin(GL_POLYGON);
    glColor3ub(139,112,31);
    glVertex2f(3.4f,-1);
    glVertex2f(4.3f,0.5f);
    glVertex2f(17.3f,0.5f);
    glVertex2f(16.4f,-1);
    glEnd();
    glFlush();


    for(int i=0;i<14;i=i+1)
    {
        glBegin(GL_POLYGON);
        glColor3ub(67,54,14);
        glVertex2f(3.35f+i,-0.5);
        glVertex2f(3.55f+i,-0.5f);
        glVertex2f(3.55f+i,-1.5f);
        glVertex2f(3.35f+i,-1.5f);
        glEnd();
        glFlush();
    }

    for(int i=0;i<13;i=i+1)
    {
        glBegin(GL_POLYGON);
        glColor3ub(67,54,14);
        glVertex2f(4.3f+i,0.5f);
        glVertex2f(4.5f+i,0.5f);
        glVertex2f(4.5f+i,1.0f);
        glVertex2f(4.3f+i,1.0f);
        glEnd();
        glFlush();
    }
    glBegin(GL_POLYGON);
        glColor3ub(67,54,14);
        glVertex2f(16.99f,0.5f);
        glVertex2f(17.19f,0.5f);
        glVertex2f(17.19f,1.0f);
        glVertex2f(16.99f,1.0f);
        glEnd();
        glFlush();

}

void nBridge()
{
    glBegin(GL_POLYGON);
    glColor3ub(59,47,10);
    glVertex2f(3.4f,-1);
    glVertex2f(4.3f,0.5f);
    glVertex2f(17.3f,0.5f);
    glVertex2f(16.4f,-1);
    glEnd();
    glFlush();


    for(int i=0;i<14;i=i+1)
    {
        glBegin(GL_POLYGON);
        glColor3ub(33,27,7);
        glVertex2f(3.35f+i,-0.5);
        glVertex2f(3.55f+i,-0.5f);
        glVertex2f(3.55f+i,-1.5f);
        glVertex2f(3.35f+i,-1.5f);
        glEnd();
        glFlush();
    }

    for(int i=0;i<13;i=i+1)
    {
        glBegin(GL_POLYGON);
        glColor3ub(33,27,7);
        glVertex2f(4.3f+i,0.5f);
        glVertex2f(4.5f+i,0.5f);
        glVertex2f(4.5f+i,1.0f);
        glVertex2f(4.3f+i,1.0f);
        glEnd();
        glFlush();
    }
    glBegin(GL_POLYGON);
        glColor3ub(33,27,7);
        glVertex2f(16.99f,0.5f);
        glVertex2f(17.19f,0.5f);
        glVertex2f(17.19f,1.0f);
        glVertex2f(16.99f,1.0f);
        glEnd();
        glFlush();
}

void drawCircle(float x, float y, float radius)
{
    int numSegments = 100;
    float angle;


    glBegin(GL_POLYGON);
    for (int i = 0; i < numSegments; i++) {
        angle = 2.0f * 3.1416f * i / numSegments;
        float xPos = x + cos(angle) * radius;
        float yPos = y + sin(angle) * radius;
        glVertex2f(xPos, yPos);
    }
    glEnd();
    glFlush();
}

void star()
{
    glColor3f(1,1,1);
    drawCircle(30,10,0.06f);
    drawCircle(24,10,0.06f);
    drawCircle(3,9,0.06f);
    drawCircle(5,5,0.06f);
    drawCircle(9,13,0.06f);
    drawCircle(15,7,0.06f);
    drawCircle(16,9,0.06f);
    drawCircle(18,11.5,0.06f);
    drawCircle(25,6.7,0.06f);
    drawCircle(29,10.3,0.06f);
    drawCircle(31,4.6,0.06f);
    drawCircle(35,13,0.06f);
    drawCircle(-11,4.5,0.06f);
    drawCircle(-9.5,11,0.06f);
    drawCircle(-7,7,0.06f);
    drawCircle(-6,13,0.06f);
    drawCircle(-4,4,0.06f);
    drawCircle(-2,9,0.06f);
    drawCircle(-1,8,0.06f);
    drawCircle(0,6,0.06f);
    drawCircle(2,4,0.06f);
    drawCircle(2.5,10,0.06f);
    drawCircle(3.4,4,0.06f);
    drawCircle(3.9,6,0.06f);
    drawCircle(4.6,7.8,0.06f);
    drawCircle(5.8,4,0.06f);
    drawCircle(6.4,13,0.06f);
    drawCircle(6.9,8,0.06f);
    drawCircle(8.6,5,0.06f);

}




void myDisplay(void)
{
    glClear (GL_COLOR_BUFFER_BIT);

    //sky
    glColor3f (0.529, 0.808, 0.98);
    glBegin(GL_POLYGON);
    glVertex2i(38.0f,3.0f);
    glVertex2i(38.0f,14.0f);
    glVertex2i(-12.0f,14.0f);
    glVertex2i(-12.0f,3.0f);
    glEnd();
    glFlush();


    //sun
    glColor3f(1.0f, 1.0f, 0.0f);
    drawCircle(34,circlePositionY,1.5f);

    //cloud
    glColor3f(1,1,1);
    cloud();

    //sea portion
    glBegin(GL_POLYGON);
    glColor3f(0.25,0.4117,0.88);
    glVertex2i(38,-19);
    glVertex2i(38,3);
    glVertex2i(-12,3);
    glVertex2i(-12,-19);
    glEnd();
    glFlush();


    glColor3f(0,0.502,0);
    soilBorder();

    glColor3f(0.74,0.7176,0.4196);
    staw();

    glColor3f(0,0.392,0);
    hill();

    house();

    glColor3f(0.196,0.804,0.196);
    treeUpper();
    glColor3f(0.545,0.271,0.0745);
    treeBottom();

    boat();

    bridge();

    glutSwapBuffers();
}

void myDisplay2()
{

    //night sky
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f (0, 0, 0);
    glBegin(GL_POLYGON);
    glVertex2i(38.0f,3.0f);
    glVertex2i(38.0f,14.0f);
    glVertex2i(-12.0f,14.0f);
    glVertex2i(-12.0f,3.0f);
    glEnd();
    glFlush();

    //star
    star();

    //moon
    //glColor3ub(217, 217, 217);
    glColor3ub(240, 240, 255);
    drawCircle(-5,circlePositionY2,1.5f);

    //cloud
    glColor3ub(105,105,105);
    cloud();

    //sea portion
    glBegin(GL_POLYGON);
    glColor3ub(32, 52, 112);
    glVertex2i(38,-19);
    glVertex2i(38,3);
    glVertex2i(-12,3);
    glVertex2i(-12,-19);
    glEnd();
    glFlush();

    //soil border
    glColor3ub(0, 64, 0);
    soilBorder();

    //staw
    glColor3ub(94, 91, 53);
    staw();

    //hill
    glColor3ub(0,50,0);
    hill();

    //house
    nHouse();

    //tree
    glColor3ub(25, 102, 25);
    treeUpper();
    glColor3ub(57, 29, 10);
    treeBottom();

    //boat
    nBoat();

    nBridge();

    glutSwapBuffers();
}

void update1(int value)  //boat-1
{
    if(moveA > 40)
    {
        moveA = -18;
    }

    moveA += speedBoat1;
    glutTimerFunc(16, update1, 0);
    glutPostRedisplay();
}

void update2(int value) //boat-2
{
    if(moveB < -36)
    {
        moveB = +38;
    }

    moveB -= speedBoat2;
    glutTimerFunc(16, update2, 0);
    glutPostRedisplay();
}

void update3(int value)  //moon
{


    if (circlePositionY2 >10.0f)
    {
        circlePositionY2 -= 0.02f;

    }
    else
    {
        circlePositionY2 = 10.0f;
    }

    glutPostRedisplay();
    glutTimerFunc(16, update3, 0);
}


void update4(int value)   //cloud
{
    if(moveC > +36)
    {
        moveC = -38;
    }

    moveC += speedCloud;
    glutTimerFunc(16, update4, 0);
    glutPostRedisplay();
}

void update5(int value)  //sun
{


    if (circlePositionY < 11.0f)
    {
        circlePositionY += 0.02f;

    }
    else
    {
        circlePositionY = 11.0f;
    }

    glutPostRedisplay();
    glutTimerFunc(16, update5, 0);
}

void update6(int value) //boat-2
{
    if(move_B < -36)
    {
        move_B = +38;
    }

    move_B -= 0.01f;
    glutTimerFunc(16, update6, 0);
    glutPostRedisplay();
}


void keypressInput(unsigned char key, int x, int y)
{
	switch (key)
	{
    case 'd':
        glutDisplayFunc(myDisplay);
        break;
    case 'n':
        glutDisplayFunc(myDisplay2);
        break;

    glutPostRedisplay();
	}
}


void keyboardInput(int key, int x, int y)
{
    switch(key)
    {
        case GLUT_KEY_RIGHT:

            if(speedBoat1<0.2f)
                speedBoat1 += 0.007f;
            else
                speedBoat1 = 0.2f;

            if(speedCloud<0.25f)
                speedCloud += 0.01f;
            else
                speedCloud = 0.25f;

        break;

        case GLUT_KEY_LEFT:

            if(speedBoat1 > 0.01f)
                speedBoat1 -= 0.004f;
            else
                speedBoat1 = 0.01f;
        break;

        case GLUT_KEY_UP:

            if(speedBoat2 < 0.4f)
                speedBoat2 += 0.01f;
            else
                speedBoat2 = 0.4f;
         break;

        case GLUT_KEY_DOWN:

            if(speedBoat2>0.02f)
                speedBoat2 -= 0.006f;
            else
                speedBoat2 = 0.02f;
        break;

        case GLUT_KEY_INSERT:

            speedBoat1 = 0.02f;
            speedBoat2 = 0.1f;
            speedCloud =0.07f;

        break;
    }
    glutPostRedisplay();
}
void myInit (void)
{
    glClearColor(0.0, 0.0, 0.0, 0.0);
    glColor3f(0.0f, 0.0f, 0.0f);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
    gluOrtho2D(-12, 38, -19, 14);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode (GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize (1500, 1000);
    glutInitWindowPosition (1, 1);
    glutCreateWindow ("Village View");
    myInit ();


    glutTimerFunc(16, update1, 0);
    glutTimerFunc(16, update2, 0);
    glutTimerFunc(16, update3, 0);
    glutTimerFunc(16, update4, 0);
    glutTimerFunc(16, update5, 0);
    glutTimerFunc(16, update6, 0);

    glutDisplayFunc(myDisplay);

    glutSpecialFunc(keyboardInput);
    glutKeyboardFunc(keypressInput);

    glutMainLoop();
}
