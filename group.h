#include <bits/stdc++.h>
#include <GL/glut.h>



void display();
void groupInfo()
{
    char c1[]="Bangladesh University Of Business And Technology (BUBT)",
    c2[]="Course Name : Computer Graphics",
    c3[]="Section :[10]",
    c4[]="Project Title : Retro Car Racing 2.0",
    c5[]="Group members",
    c6[]="-------------------------------------------------------------------------",
    c7[]="Name                                                          ID",
    c8[]="PRONOY KUMAR PAUL                                          22235103585",
    c9[]="FAHMIDA DOLA                                               22235103168",
    c10[]="NAZIM CHOWDHURY                                           22235103583",
    c11[]="ARAFAT HOSSAN SHUVO                                       22235103559",
    c12[]="PRINCE SIKDER                                             22235103577",
    c13[]="--------------------------------------------------------------------------",
    c14[]=" Supervised by ",
    c15[]="Fateha Jannat Ayrin",
    c16[]="Lecturer,",
    c17[]="Department of Computer Science",
    c18[]="Faculty of Science and Technology ",
    c19[]="Bangladesh University Of Business And Technology (BUBT)";



    glColor3f(1.0,1.0,1.0);
    renderBitmapString(-0.4f, 0.9f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c1);
    renderBitmapString(-0.3f, 0.8f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c2);
    renderBitmapString(-0.19f, 0.7f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c3);
    renderBitmapString(-0.3f, 0.6f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c4);
    renderBitmapString(-0.7f, 0.5f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c5);
    renderBitmapString(-0.7f, 0.4f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c6);
    renderBitmapString(-0.7f, 0.3f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c7);
    renderBitmapString(-0.7f, 0.2f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c8);
    renderBitmapString(-0.7f, 0.1f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c9);
    renderBitmapString(-0.7f, 0.0f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c10);
    renderBitmapString(-0.7f, -0.1f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c11);
    renderBitmapString(-0.7f, -0.2f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24,c12);
    renderBitmapString(-0.7f, -0.3f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c13);
    renderBitmapString(0.1f, -0.4f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c14);
    renderBitmapString(0.1f, -0.5f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c15);
    renderBitmapString(0.1f, -0.6f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c16);
    renderBitmapString(0.1f, -0.7f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c17);
    renderBitmapString(0.1f, -0.8f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c18);
    renderBitmapString(0.1f, -0.9f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c19);


}


void displayGroupInfo()
{
    glClearColor(0.0,0.0f,0.0f, 0.0f); // Set background color to black and opaque
    glClear(GL_COLOR_BUFFER_BIT); // Clear the color buffer (background)
    groupInfo();
    glFlush();
}
/*
void handleKeypressGroupInfo(unsigned char key, int x, int y)
{
    switch (key)
    {
    case 'G':
        cout<<"G"<<endl;
        if(!isGroupOpen)
        {
          glutDisplayFunc(displayGroupInfo);
          isGroupOpen=true;
          //glutIdleFunc(NULL);
        }
        else
        {
            glutDisplayFunc(display);
            isGroupOpen=false;
            //glutIdleFunc(display);
        }

        break;
    default:
        break;
    }

    glutPostRedisplay();
}
*/
