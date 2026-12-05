
#include<cstdio>

#include <GL/gl.h>
#include <GL/glut.h>


GLfloat position = 0.0f;
GLfloat speed = 0.1f;

void update(int value) {

    if(position > 1.0)
        position = -1.2f;

    position += speed;

	glutPostRedisplay();


	glutTimerFunc(100, update, 0);
}
void init() {
   glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
}

void handleMouse(int button, int state, int x, int y) {
	if (button == GLUT_LEFT_BUTTON)
	{
		if (state == GLUT_DOWN)
		{
			speed += 0.1f;
			printf("clicked at (%d, %d)\n", x, y);
		}
	}

	glutPostRedisplay();
}

void handleKeypress(unsigned char key, int x, int y) {

	switch (key) {

case 'a':
    speed = 0.0f;
    break;
case 'w':
    speed = 0.1f;
    break;


glutPostRedisplay();


	}
}


/*void display() {
   glClear(GL_COLOR_BUFFER_BIT);
   glLoadIdentity();



glPushMatrix();
glTranslatef(position,0.0f, 0.0f);
   glBegin(GL_QUADS);
      glColor3f(1.0f, 0.0f, 0.0f);
      glVertex2f(-0.2f, -0.2f);
      glVertex2f( 0.2f, -0.2f);
      glVertex2f( 0.2f,  0.2f);
      glVertex2f(-0.2f,  0.2f);
   glEnd();
   glBegin(GL_TRIANGLES);
   glColor3f(0.0f, 0.0f, 1.0f);
   glVertex2f(0.2f,-0.2f);
   glVertex2f(0.5f, 0.0f);
   glVertex2f(0.2f, 0.2f);
   glEnd();

glPopMatrix();



   glFlush();
}*/


void carD6(){  //Downward Car6

glLoadIdentity();
glMatrixMode(GL_MODELVIEW);

glPushMatrix();
glTranslatef( 0.735f,position, 0.0f);
glRotatef(180,0.0f, 0.0f, 1.0f);


    glColor3d(1.0,1.0,0.0); //body
    glBegin(GL_POLYGON);

        glVertex2f(-0.01f, 0.1f);
        glVertex2f(-0.03f, 0.09f);
        glVertex2f(-0.035f, 0.07f);

        glVertex2f(-0.035f, -0.09f);
        glVertex2f(-0.02f, -0.1f);

        glVertex2f(0.02f, -0.1f);
        glVertex2f(0.035f, -0.09f);

        glVertex2f(0.035f, 0.07f);
        glVertex2f(0.03f, 0.09f);
        glVertex2f(0.01f, 0.1f);


    glEnd();

     glColor3d(0.0f,0.0f,0.0f);// front glass
    glBegin(GL_POLYGON);
        glVertex2f(-0.005f, 0.055f);
        glVertex2f(-0.02f, 0.05f);
        glVertex2f(-0.03f, 0.045f);
        glVertex2f(-0.022f, 0.02f);

        glVertex2f(0.022f, 0.02f);
        glVertex2f(0.03f, 0.045f);
        glVertex2f(0.02f, 0.05f);
        glVertex2f(0.005f, 0.055f);

    glEnd();

    glColor3d(0.0f,0.0f,0.0f);//Right glass 1
    glBegin(GL_POLYGON);
        glVertex2f(0.025f, -0.02f);
        glVertex2f(0.025f, -0.055f);
        glVertex2f(0.0325f, -0.075f);
        glVertex2f(0.0325f, -0.02f);

    glEnd();

    glColor3d(0.0f,0.0f,0.0f);//Right glass 2
    glBegin(GL_POLYGON);

        glVertex2f(0.0325f, 0.0375f);
        glVertex2f(0.025f, 0.0175f);
        glVertex2f(0.025f, -0.015f);
        glVertex2f(0.0325f, -0.0125f);

    glEnd();



    glColor3d(0.0f,0.0f,0.0f);//left glass 1
    glBegin(GL_POLYGON);
        glVertex2f(-0.0325f, -0.02f);
        glVertex2f(-0.0325f, -0.075f);
        glVertex2f(-0.025f, -0.055f);
        glVertex2f(-0.025f, -0.02f);

    glEnd();

    glColor3d(0.0f,0.0f,0.0f);//left glass 2
    glBegin(GL_POLYGON);
        glVertex2f(-0.0325f, 0.0375f);
        glVertex2f(-0.0325f, -0.0125f);
        glVertex2f(-0.025f, -0.015f);
        glVertex2f(-0.025f, 0.0175f);

    glEnd();

    glColor3d(0.0f,0.0f,0.0f);// rear glass
    glBegin(GL_POLYGON);
        glVertex2f(-0.02f, -0.06f);
        glVertex2f(-0.03f, -0.08f);
        glVertex2f(0.03f, -0.08f);
        glVertex2f(0.02f, -0.06f);

    glEnd();

    glColor3d(1.0,1.0,0.0);//roof
    glBegin(GL_POLYGON);
        glVertex2f(-0.025f, 0.02f);
        glVertex2f(-0.025f, -0.06f);
        glVertex2f(0.025f, -0.06f);
        glVertex2f(0.025f, 0.02f);

    glEnd();

gluOrtho2D(-120,120,-60,60);
glPopMatrix();
glutSwapBuffers();


}




int main(int argc, char** argv) {
   glutInit(&argc, argv);
   glutInitWindowSize(320, 320);
   glutInitWindowPosition(50, 50);
   glutCreateWindow("Basic Animation");
   glutDisplayFunc(carD6);
   init();
   glutKeyboardFunc(handleKeypress);
   glutMouseFunc(handleMouse);
   glutTimerFunc(100, update, 0);
   glutMainLoop();
   return 0;
}
