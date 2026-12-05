#include<cstdio>

#include <GL/gl.h>
#include <GL/glut.h>
#include<math.h>


GLfloat position = 0.0f;
GLfloat speed = 0.06f;

void update(int value) {

    if(position > 1.0)
        position = -1.2f;

    position += speed;

	glutPostRedisplay();


	glutTimerFunc(100, update, 0);
}
void init() {
   glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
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


void display() {
   glClear(GL_COLOR_BUFFER_BIT);
   glLoadIdentity();


 glBegin(GL_QUADS);//sky
      glColor3f(0.30f, 0.80f, 1.0f);
      glVertex2f(-1.0f, 1.0f);
      glVertex2f( 1.0f, 1.0f);
      glVertex2f( 1.0f,  0.50f);
      glVertex2f(-1.0f,  0.50f);
   glEnd();


    glBegin(GL_QUADS);//grass
      glColor3f(0.20f, 1.0f, 0.20f);
      glVertex2f(-1.0f, 0.50f);
      glVertex2f( 1.0f, 0.50f);
      glVertex2f( 1.0f,  -0.3f);
      glVertex2f(-1.0f,  -0.3f);
    glEnd();


     glBegin(GL_QUADS);//farm house
      glColor3f(0.80f, 1.0f, 0.20f);
      glVertex2f(-0.40f, 0.20f);
      glVertex2f( 0.40f, 0.20f);
      glVertex2f( 0.4f,  -0.15f);
      glVertex2f(-0.40f,  -0.15f);
    glEnd();

    glBegin(GL_QUADS);//farm house upper part
      glColor3f(1.0f, 0.0f, 0.20f);
      glVertex2f(-0.35f, 0.30f);
      glVertex2f( 0.35f, 0.30f);
      glVertex2f( 0.4f,  0.20f);
      glVertex2f(-0.40f,  0.20f);
    glEnd();

     glBegin(GL_QUADS);//farm house window left
      glColor3f(0.30f, 0.0f, 0.20f);
      glVertex2f(-0.35f, 0.10f);
      glVertex2f(-0.30f, 0.10f);
      glVertex2f(-0.30f,  0.05f);
      glVertex2f(-0.35f,  0.05f);
    glEnd();


    glBegin(GL_QUADS);//farm house window right
      glColor3f(0.30f, 0.0f, 0.20f);
      glVertex2f(0.35f, 0.10f);
      glVertex2f(0.30f, 0.10f);
      glVertex2f(0.30f,  0.05f);
      glVertex2f(0.35f,  0.05f);
    glEnd();


    glBegin(GL_QUADS);//farm house door left
      glColor3f(0.30f, 0.0f, 0.20f);
      glVertex2f(-0.20f, 0.05f);
      glVertex2f(-0.10f, 0.05f);
      glVertex2f(-0.10f,  -0.15f);
      glVertex2f(-0.20f,  -0.15f);
    glEnd();


    glBegin(GL_QUADS);//farm house door right
      glColor3f(0.30f, 0.0f, 0.20f);
      glVertex2f(0.20f, 0.05f);
      glVertex2f(0.10f, 0.05f);
      glVertex2f(0.10f,  -0.15f);
      glVertex2f(0.20f,  -0.15f);
    glEnd();


glPushMatrix();

   glBegin(GL_QUADS);//road
      glColor3f(0.0f, 0.0f, 0.0f);
      glVertex2f(-1.0f, -0.3f);
      glVertex2f( 1.0f, -0.3f);
      glVertex2f( 1.0f,  -0.8f);
      glVertex2f(-1.0f,  -0.8f);
   glEnd();


   glBegin(GL_QUADS);
      glColor3f(1.0f, 1.0f, 1.0f);
      glVertex2f(-1.0f, -0.53f);
      glVertex2f( -0.7f, -0.53f);
      glVertex2f( -0.7f,  -0.55f);
      glVertex2f(-1.0f,  -0.55f);
   glEnd();


   glBegin(GL_QUADS);
      glColor3f(1.0f, 1.0f, 1.0f);
      glVertex2f(-0.5f, -0.53f);
      glVertex2f( -0.2f, -0.53f);
      glVertex2f( -0.2f,  -0.55f);
      glVertex2f(-0.5f,  -0.55f);
   glEnd();

   glBegin(GL_QUADS);
      glColor3f(1.0f, 1.0f, 1.0f);
      glVertex2f(0.0f, -0.53f);
      glVertex2f( 0.3f, -0.53f);
      glVertex2f( 0.3f,  -0.55f);
      glVertex2f(0.0f,  -0.55f);
   glEnd();

   glBegin(GL_QUADS);
      glColor3f(1.0f, 1.0f, 1.0f);
      glVertex2f(0.5f, -0.53f);
      glVertex2f( 0.8f, -0.53f);
      glVertex2f( 0.8f,  -0.55f);
      glVertex2f(0.5f,  -0.55f);
   glEnd();


glTranslatef(position,0.0f, 0.0f);
    glBegin(GL_QUADS);//car 2nd quads
      glColor3f(1.0f, 1.0f, 0.0f);
      glVertex2f(-0.5f, -0.50f);
      glVertex2f( -0.1f, -0.50f);
      glVertex2f( -0.1f,  -0.58f);
      glVertex2f(-0.5f,  -0.58f);
   glEnd();

   glBegin(GL_QUADS);//car 3rd quads
      glColor3f(1.0f, 0.0f, 0.0f);
      glVertex2f(-0.51f, -0.58f);
      glVertex2f( -0.09f, -0.58f);
      glVertex2f( -0.09f,  -0.62f);
      glVertex2f(-0.51f,  -0.62f);
   glEnd();


   glBegin(GL_QUADS);//car 1st quads
      glColor3f(1.0f, 0.0f, 0.0f);
      glVertex2f(-0.44f, -0.4f);
      glVertex2f( -0.20f, -0.4f);
      glVertex2f( -0.11f,  -0.50f);
      glVertex2f(-0.47f,  -0.50f);
   glEnd();

   glBegin(GL_QUADS);//car 1st inside left quads
      glColor3f(0.0f, 0.0f, 0.0f);
      glVertex2f(-0.42f, -0.42f);
      glVertex2f( -0.33f, -0.42f);
      glVertex2f( -0.33f,  -0.48f);
      glVertex2f(-0.42f,  -0.48f);
   glEnd();

    glBegin(GL_QUADS);//car 1st inside right quads
      glColor3f(0.0f, 0.0f, 0.0f);
      glVertex2f(-0.30f, -0.42f);
      glVertex2f( -0.20f, -0.42f);
      glVertex2f( -0.20f,  -0.48f);
      glVertex2f(-0.30f,  -0.48f);
   glEnd();




//left tier
  float x1,y1,x2,y2;
    float angle;
    double radius = 0.04;

    x1 = -0.44, y1 = -0.60;
    glColor3f(0.50f,0.50f,0.50f);

    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x1,y1);

    for(angle = 0.0f; angle<360.0f;angle+=0.2)
    {

        x2 = x1+sin(angle) * radius;
        y2 = y1+cos(angle) * radius;
        glVertex2f(x2,y2);
    }
    glEnd();



//right tier
    float x3,y3,x4,y4;
    float angle2;
    double radius2 = 0.04;

    x3 = -0.20, y3 = -0.60;
    glColor3f(0.50f,0.50f,0.50f);

    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x3,y3);

    for(angle2 = 0.0f; angle2<360.0f;angle2+=0.2)
    {

        x4 = x3+sin(angle2) * radius2;
        y4 = y3+cos(angle2) * radius2;
        glVertex2f(x4,y4);
    }
    glEnd();

    //left tier inside
    float x5,y5,x6,y6;
    float angle3;
    double radius3 = 0.028;

    x5 = -0.44, y5 = -0.60;
    glColor3f(0.0f,0.0f,0.0f);

    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x5,y5);

    for(angle3 = 0.0f; angle3<360.0f;angle3+=0.2)
    {

        x6 = x5+sin(angle3) * radius3;
        y6 = y5+cos(angle3) * radius3;
        glVertex2f(x6,y6);
    }
    glEnd();


    //right tier inside
    float x7,y7,x8,y8;
    float angle4;
    double radius4 = 0.028;

    x7 = -0.20, y7 = -0.60;
    glColor3f(0.0f,0.0f,0.0f);

    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x7,y7);

    for(angle4 = 0.0f; angle4<360.0f;angle4+=0.2)
    {

        x8 = x7+sin(angle4) * radius4;
        y8 = y7+cos(angle4) * radius4;
        glVertex2f(x8,y8);
    }
    glEnd();

   /*glBegin(GL_TRIANGLES);
   glColor3f(0.0f, 0.0f, 1.0f);
   glVertex2f(0.2f,-0.2f);
   glVertex2f(0.5f, 0.0f);
   glVertex2f(0.2f, 0.2f);
   glEnd();*/

glPopMatrix();



   glFlush();
}



int main(int argc, char** argv) {
   glutInit(&argc, argv);
   glutInitWindowSize(1280, 720);
   glutInitWindowPosition(50, 50);
   glutCreateWindow("Basic Animation");
   glutDisplayFunc(display);
   init();
   glutKeyboardFunc(handleKeypress);
   glutMouseFunc(handleMouse);
   glutTimerFunc(100, update, 0);
   glutMainLoop();
   return 0;
}
