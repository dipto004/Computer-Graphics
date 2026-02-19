#include <windows.h>
#include <GL/gl.h>
#include <GL/glut.h>

void whiteStair(int x, int y){
    int a=y;
    y-=30;
    if(x==210){  // for left down
        for(int i=x;i>=30;i=i-30){
            glColor3f (1.0, 1.0, 1.0);
            glBegin(GL_QUADS);
            glVertex2i(i, y);
            glVertex2i(i+30, y);
            glVertex2i(i+30, y+a);
            glVertex2i(i, y+a);
            glEnd();
            glFlush();
            a+=30;
        }
    }
    else if(x==750){ //for right down
        for(int i=x;i<=930;i=i+30){
            glColor3f (1.0, 1.0, 1.0);
            glBegin(GL_QUADS);
            glVertex2i(i, y);
            glVertex2i(i+30, y);
            glVertex2i(i+30, y+a);
            glVertex2i(i, y+a);
            glEnd();
            glFlush();
            a+=30;
        }
    }
    else if(x==30){  //for left up
        for(int i=x;i<=240;i=i+30){
            glColor3f (1.0, 1.0, 1.0);
            glBegin(GL_QUADS);
            glVertex2i(i, y);
            glVertex2i(i+30, y);
            glVertex2i(i+30, y+a);
            glVertex2i(i, y+a);
            glEnd();
            glFlush();
            a+=30;
            y+=30;
        }
    }
    else{  //for right up
        for(int i=x;i>=750;i=i-30){
            glColor3f (1.0, 1.0, 1.0);
            glBegin(GL_QUADS);
            glVertex2i(i, y);
            glVertex2i(i+30, y);
            glVertex2i(i+30, y+a);
            glVertex2i(i, y+a);
            glEnd();
            glFlush();
            a+=30;
            y+=30;
        }
    }
}

void whiteColor(){
    glColor3f (1.0, 1.0, 1.0);
    glBegin(GL_QUADS);
    glVertex2i(0, 0);
    glVertex2i(990, 0);
    glVertex2i(990, 60);
    glVertex2i(0, 60);
    glEnd();
    glFlush();

    glColor3f (1.0, 1.0, 1.0);
    glBegin(GL_QUADS);
    glVertex2i(0, 720);
    glVertex2i(990, 720);
    glVertex2i(990, 690);
    glVertex2i(0, 690);
    glEnd();
    glFlush();

    glColor3f (1.0, 1.0, 1.0);
    glBegin(GL_QUADS);
    glVertex2i(0, 0);
    glVertex2i(0, 720);
    glVertex2i(30, 720);
    glVertex2i(30, 0);
    glEnd();
    glFlush();

    glColor3f (1.0, 1.0, 1.0);
    glBegin(GL_QUADS);
    glVertex2i(960, 0);
    glVertex2i(960, 720);
    glVertex2i(990, 720);
    glVertex2i(990, 0);
    glEnd();
    glFlush();

    whiteStair(210,60);
    whiteStair(750,60);
    whiteStair(30,510);
    whiteStair(930,510);
}

void yellowStair(int x, int y){
    if(x==240){
        for(int i=x;i>90;i-=30){
            glColor3f (1.0, 1.0, 0.0);
            glBegin(GL_QUADS);
            glVertex2i(i, y);
            glVertex2i(i, y+60);
            glVertex2i(i-30, y+60);
            glVertex2i(i-30, y);
            glEnd();
            glFlush();
            y+=30;
        }
    }
    else if(x==750){
        for(int i=x;i<900;i+=30){
            glColor3f (1.0, 1.0, 0.0);
            glBegin(GL_QUADS);
            glVertex2i(i,  y);
            glVertex2i(i, y+60);
            glVertex2i(i+30, y+60);
            glVertex2i(i+30, y);
            glEnd();
            glFlush();
            y+=30;
        }
    }
    else if(x==90){
        for(int i=x;i<240;i+=30){
            glColor3f (1.0, 1.0, 0.0);
            glBegin(GL_QUADS);
            glVertex2i(i, y);
            glVertex2i(i, y+60);
            glVertex2i(i+30, y+60);
            glVertex2i(i+30, y);
            glEnd();
            glFlush();
            y+=30;
        }
    }
    else{
        for(int i=x;i>750;i-=30){
            glColor3f (1.0, 1.0, 0.0);
            glBegin(GL_QUADS);
            glVertex2i(i, y);
            glVertex2i(i, y+60);
            glVertex2i(i-30, y+60);
            glVertex2i(i-30, y);
            glEnd();
            glFlush();
            y+=30;
        }
    }
}

void yellow1by1(int x, int y){
    glColor3f (1.0, 1.0, 0.0);
    glBegin(GL_QUADS);
    glVertex2i(x, y);
    glVertex2i(x+30, y);
    glVertex2i(x+30, y+30);
    glVertex2i(x, y+30);
    glEnd();
    glFlush();
}

void yellow1by2(int x, int y){
    glColor3f (1.0, 1.0, 0.0);
    glBegin(GL_QUADS);
    glVertex2i(x, y);
    glVertex2i(x+30, y);
    glVertex2i(x+30, y+60);
    glVertex2i(x, y+60);
    glEnd();
    glFlush();
}

void yellow3by1(int x, int y){
    glColor3f (1.0, 1.0, 0.0);
    glBegin(GL_QUADS);
    glVertex2i(x, y);
    glVertex2i(x+90, y);
    glVertex2i(x+90, y+30);
    glVertex2i(x, y+30);
    glEnd();
    glFlush();
}

void yellow4by3(int x, int y){
    glColor3f (1.0, 1.0, 0.0);
    glBegin(GL_QUADS);
    glVertex2i(x, y);
    glVertex2i(x+120, y);
    glVertex2i(x+120, y+90);
    glVertex2i(x, y+90);
    glEnd();
    glFlush();

    if(x==300||x==570){
        glColor3f (1.0, 1.0, 0.0);
        glBegin(GL_QUADS);
        glVertex2i(x+30, y-30);
        glVertex2i(x+90, y-30);
        glVertex2i(x+90, y);
        glVertex2i(x+30, y);
        glEnd();
        glFlush();
    }
}

void yellow6by2(int x, int y){
    glColor3f (1.0, 1.0, 0.0);
    glBegin(GL_QUADS);
    glVertex2i(x, y);
    glVertex2i(x+180, y);
    glVertex2i(x+180, y+60);
    glVertex2i(x, y+60);
    glEnd();
    glFlush();
}

void yellowColor(){
    glColor3f (1.0, 1.0, 0.0);
    glBegin(GL_QUADS);
    glVertex2i(240, 90);
    glVertex2i(750, 90);
    glVertex2i(750, 120);
    glVertex2i(240, 120);
    glEnd();
    glFlush();

    glColor3f (1.0, 1.0, 0.0);
    glBegin(GL_QUADS);
    glVertex2i(240, 630);
    glVertex2i(750, 630);
    glVertex2i(750, 660);
    glVertex2i(240, 660);
    glEnd();
    glFlush();

    glColor3f (1.0, 1.0, 0.0);
    glBegin(GL_QUADS);
    glVertex2i(60, 270);
    glVertex2i(90, 270);
    glVertex2i(90, 480);
    glVertex2i(60, 480);
    glEnd();
    glFlush();

    glColor3f (1.0, 1.0, 0.0);
    glBegin(GL_QUADS);
    glVertex2i(900, 270);
    glVertex2i(930, 270);
    glVertex2i(930, 480);
    glVertex2i(900, 480);
    glEnd();
    glFlush();

    yellow6by2(240, 600);
    yellow6by2(570, 600);

    yellow4by3(300,480);
    yellow4by3(570,480);

    yellow3by1(330, 570);
    yellow3by1(570, 570);
    yellow3by1(450, 600);

    yellow1by2(240,90);
    yellow1by2(270,90);
    yellow1by2(690,90);
    yellow1by2(720,90);

    yellow4by3(330,90);
    yellow4by3(540,90);

    yellow1by1(390,210);
    yellow1by1(570,210);
    yellow1by1(450,120);
    yellow1by1(510,120);

    yellow3by1(360,180);
    yellow3by1(540,180);

    yellowStair(240,120);
    yellowStair(750,120);
    yellowStair(90,450);
    yellowStair(900,450);
}

void line(){
    for(int i=0;i<1;i+=1){
        for(int j=0;j<=720;j+=30){
            glColor3f (1.0, 0.0, 1.0);
            glLineWidth(1);
            glBegin(GL_LINES);
            glVertex2i(i, j);
            glVertex2i(990, j);
            glEnd();
            glFlush ();
        }
    }
    for(int x=0;x<=990;x+=30){
        for(int y=0;y<=720;y+=30){
            glColor3f (1.0, 0.0, 1.0);
            glLineWidth(1);
            glBegin(GL_LINES);
            glVertex2i(x, y);
            glVertex2i(x, y+720);
            glEnd();
            glFlush ();
        }
    }
}

void myDisplay(void){
    glClear (GL_COLOR_BUFFER_BIT);
    glColor3f (0.0, 1.0, 0.0);

    whiteColor();
    yellowColor();
    line();
}

void myInit (void){
    glClearColor(0.0, 0.0, 0.0, 0.0);
    glColor3f(0.0f, 0.0f, 0.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0.0, 990.0, 0.0, 720.0);
}

int main(int argc, char** argv){
    glutInit(&argc, argv);
    glutInitDisplayMode (GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize (990, 720);
    glutInitWindowPosition (400, 25);
    glutCreateWindow ("Batman Logo");
    glutDisplayFunc(myDisplay);
    myInit ();
    glutMainLoop();
}
