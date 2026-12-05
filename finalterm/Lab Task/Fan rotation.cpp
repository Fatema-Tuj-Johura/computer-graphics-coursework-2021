#include <windows.h>
#include <GL/glut.h>
#include<math.h>


GLfloat i = 0.0f;

void initGL()

{

    glClearColor(0.0f, 0.0f, 0.0f, 1.0f); // Black and opaque

}



void Idle()

{

    glutPostRedisplay();//// marks the current window as needing to be redisplayed

}

void display()

{

    glClear(GL_COLOR_BUFFER_BIT);

    glBegin(GL_QUADS);
    glColor3f(1.0f, 0.0f, 1.0f);
    glVertex2f(-0.03f, -0.03f);
    glVertex2f(0.05f, -0.03f);
    glVertex2f(0.05f, -1.0f);
    glVertex2f(-0.03f, -1.0f);
    glEnd();


    glBegin(GL_QUADS);
    glColor3f(1.0f, 0.0f, 1.0f);
    glVertex2f(-0.10f, -0.9f);
    glVertex2f(0.10f, -0.9f);
    glVertex2f(0.10f, -1.0f);
    glVertex2f(-0.10f, -1.0f);
    glEnd();

    glLoadIdentity();//Reset the current matrix



    glPushMatrix(); //glPushMatrix copies the top matrix and pushes it onto the stack, while glPopMatrix pops the top matrix off the stack

   glRotatef(i,0.0,0.0,0.1);//i=how many degree you want to rotate around an axis



    //glTranslatef(0.2f,0.3f,0.f);

    glBegin(GL_TRIANGLES);

    glColor3f(0.0f, 1.0f, 0.0f);
    glVertex2f(0.05f, 0.0f);
    glVertex2f(0.7f, 0.10f);
    glVertex2f(0.7f, -0.10f);
    glEnd();


    glBegin(GL_TRIANGLES);

    glColor3f(0.0f, 1.0f, 0.0f);
    glVertex2f(0.0f, 0.05f);
    glVertex2f(-0.10f, 0.7f);
    glVertex2f(0.10f, 0.7f);
    glEnd();



    glBegin(GL_TRIANGLES);

    glColor3f(0.0f, 1.0f, 0.0f);
    glVertex2f(0.0f, -0.05f);
    glVertex2f(0.10f, -0.7f);
    glVertex2f(-0.10f, -0.7f);
    glEnd();


    glBegin(GL_TRIANGLES);

    glColor3f(0.0f, 1.0f, 0.0f);
    glVertex2f(-0.05f, 0.0f);
    glVertex2f(-0.7f, 0.10f);
    glVertex2f(-0.7f, -0.10f);
    glEnd();


    glPopMatrix();


    i+=0.4f;


    float x1,y1,x2,y2;
    float angle;
    double radius = 0.12;

    x1 = 0.0, y1 = 0.0;
    glColor3f(0.0f,1.0f,1.0f);

    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x1,y1);

    for(angle = 0.0f; angle<360.0f;angle+=0.2)
    {

        x2 = x1+sin(angle) * radius;
        y2 = y1+cos(angle) * radius;
        glVertex2f(x2,y2);
    }
    glEnd();

    glFlush();

}



int main(int argc, char** argv)

{

    glutInit(&argc, argv);          // Initialize GLUT

    glutInitWindowSize(320, 320);

    glutCreateWindow("Model Transform");

    glutDisplayFunc(display);//

    initGL();

    glutIdleFunc(Idle);//glutIdleFunc sets the global idle callback to be func so a GLUT program can perform background processing tasks or continuous animation when window system events are not being received.

    glutMainLoop();

    return 0;

    }
