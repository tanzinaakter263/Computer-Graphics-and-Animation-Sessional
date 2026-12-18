#include <GL/gl.h>
#include <GL/glut.h>

void display(void)
{
    /* স্ক্রিন পরিষ্কার করা */
    glClear(GL_COLOR_BUFFER_BIT);

    /* ১. ঘরের মূল কাঠামো বা দেয়াল (GL_QUADS) - হালকা গোলাপী রঙ */
    glColor3f(0.95f, 0.75f, 0.85f);
    glBegin(GL_QUADS);
        glVertex3f(0.25f, 0.20f, 0.0f); // নিচে বামে
        glVertex3f(0.75f, 0.20f, 0.0f); // নিচে ডানে
        glVertex3f(0.75f, 0.55f, 0.0f); // উপরে ডানে
        glVertex3f(0.25f, 0.55f, 0.0f); // উপরে বামে
    glEnd();

    /* ২. ঘরের চাল বা ছাদ (GL_TRIANGLES) - গাঢ় নীল রঙ */
    glColor3f(0.15f, 0.35f, 0.65f);
    glBegin(GL_TRIANGLES);
        glVertex3f(0.20f, 0.55f, 0.0f); // বাম কোণা
        glVertex3f(0.80f, 0.55f, 0.0f); // ডান কোণা
        glVertex3f(0.50f, 0.80f, 0.0f); // চালের শীর্ষবিন্দু
    glEnd();

    /* ৩. ঘরের দরজা (GL_QUADS) - বেগুনি রঙ */
    glColor3f(0.50f, 0.20f, 0.60f);
    glBegin(GL_QUADS);
        glVertex3f(0.44f, 0.20f, 0.0f);
        glVertex3f(0.56f, 0.20f, 0.0f);
        glVertex3f(0.56f, 0.42f, 0.0f);
        glVertex3f(0.44f, 0.42f, 0.0f);
    glEnd();

    /* ৪. বাম পাশের জানালা (GL_QUADS) - হলুদ রঙ */
    glColor3f(0.95f, 0.85f, 0.20f);
    glBegin(GL_QUADS);
        glVertex3f(0.30f, 0.35f, 0.0f);
        glVertex3f(0.39f, 0.35f, 0.0f);
        glVertex3f(0.39f, 0.45f, 0.0f);
        glVertex3f(0.30f, 0.45f, 0.0f);
    glEnd();

    /* ৫. ডান পাশের জানালা (GL_QUADS) - হলুদ রঙ */
    glColor3f(0.95f, 0.85f, 0.20f);
    glBegin(GL_QUADS);
        glVertex3f(0.61f, 0.35f, 0.0f);
        glVertex3f(0.70f, 0.35f, 0.0f);
        glVertex3f(0.70f, 0.45f, 0.0f);
        glVertex3f(0.61f, 0.45f, 0.0f);
    glEnd();

    /* নিচের green grass/field অংশটি বাদ দেওয়া হয়েছে */

    glFlush();
}

void init(void)
{
    /* ব্যাকগ্রাউন্ড কালার হালকা হলুদ বা অফ-হোয়াইট */
    glClearColor(0.98f, 0.95f, 0.85f, 0.0f);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0.0, 1.0, 0.0, 1.0, -10.0, 10.0);
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Colorful House in OpenGL");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}
