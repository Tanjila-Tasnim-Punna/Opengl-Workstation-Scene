#include <GL/glut.h>
#include <cmath>
void draw() {
        glClear(GL_COLOR_BUFFER_BIT);
    int r, x, y, p;
    r=300;
    x = 0;
    y = r;
    p = 1-r;
    while(x<=y){
    if(p<0)
    {
    glColor3f(0.22,0.35,0.53);
    glPointSize(2);
    glBegin(GL_POINTS);
        glVertex2i(x, y);
        glVertex2i(-x, y);
        glVertex2i(x, -y);
        glVertex2i(-x, -y);
        glVertex2i(y ,x);
        glVertex2i(-y ,x);
        glVertex2i(y ,-x);
        glVertex2i(-y ,-x);
    glEnd();
        x = x+1;
        y = y;
        p = p + 2*x + 1;
    }
    else{
        {
    glColor3f(0.22,0.35, 0.53);
    glPointSize(2);
    glBegin(GL_POINTS);
        glVertex2i(x, y);
        glVertex2i(-x, y);
        glVertex2i(x, -y);
        glVertex2i(-x, -y);
        glVertex2i(y ,x);
        glVertex2i(-y ,x);
        glVertex2i(y ,-x);
        glVertex2i(-y ,-x);
    glEnd();
        x = x+1;
        y = y-1;
        p = p + 2*x - 2*y + 1;
    }

    }

}
     glColor3f(0.36,0.52,0.70);
     glBegin(GL_POLYGON);
     float theta;
     for(int i=0; i<=360; i++){
        theta = i *(3.1416/180);
        x =300*cos(theta);
        y=300*sin(theta);
        glVertex2i(x,y);
     }
     glEnd();
 glColor3f(0,0,0);
 glPointSize(1);
 glBegin(GL_POINTS);{
     glVertex2i(0,0);
     glEnd();

 }
//Table
    glColor3f(0.88,0.92, 0.95);
    glLineWidth(3);
    glBegin(GL_POLYGON);{
        glVertex2i(-220,-160);
         glVertex2i(-220,-240);
          glVertex2i(220,-240);
           glVertex2i(220,-160);
           glEnd();
    }
    glColor3f(0.12,0.20, 0.35);
    glBegin(GL_LINE_LOOP);{
        glVertex2i(-220,-160);
         glVertex2i(-220,-240);
          glVertex2i(220,-240);
           glVertex2i(220,-160);
           glEnd();
    }
    glColor3f(0.46,0.60, 0.75);
    glBegin(GL_POLYGON);{
        glVertex2i(-220,-162);
        glVertex2i(220,-162);
        glVertex2i(220,-155);
        glVertex2i(-220,-155);
           glEnd();
    }
   glColor3f(0.88,0.92, 0.95);
    glBegin(GL_POLYGON);{
        glVertex2i(-240,-155);
        glVertex2i(240,-155);
        glVertex2i(240,-145);
        glVertex2i(-240,-145);
           glEnd();
    }
    glColor3f(0.12,0.20, 0.35);
    glBegin(GL_LINE_LOOP);{
        glVertex2i(-240,-155);
        glVertex2i(240,-155);
        glVertex2i(240,-145);
        glVertex2i(-240,-145);
           glEnd();
    }

    //lamp
    glColor3f(0.46,0.60, 0.75);
    glBegin(GL_POLYGON);{
        glVertex2i(-210,-145);
        glVertex2i(-140,-145);
        glVertex2i(-140,-138);
        glVertex2i(-210,-138);
           glEnd();
    }
     glColor3f(0.12,0.20, 0.35);
    glBegin(GL_LINE_LOOP);{
        glVertex2i(-210,-145);
        glVertex2i(-140,-145);
        glVertex2i(-140,-138);
        glVertex2i(-210,-138);
           glEnd();
    }
    //2
   glColor3f(0.88,0.92, 0.95);
    glBegin(GL_POLYGON);{
        glVertex2i(-205,-138);
        glVertex2i(-145,-138);
        glVertex2i(-145,-128);
        glVertex2i(-205,-128);
           glEnd();
    }
   glColor3f(0.12,0.20, 0.35);
    glBegin(GL_LINE_LOOP);{
        glVertex2i(-205,-138);
        glVertex2i(-145,-138);
        glVertex2i(-145,-128);
        glVertex2i(-205,-128);
           glEnd();
    }
    //3
   glColor3f(0.46,0.60, 0.75);
    glBegin(GL_POLYGON);{
        glVertex2i(-175,-128);
        glVertex2i(-182,-128);
        glVertex2i(-200,-88);
        glVertex2i(-193,-88);
           glEnd();
    }
    glColor3f(0.12,0.20, 0.35);
    glBegin(GL_LINE_LOOP);{
        glVertex2i(-175,-128);
        glVertex2i(-182,-128);
        glVertex2i(-200,-88);
        glVertex2i(-193,-88);
           glEnd();
    }
    //4
     glColor3f(0.46,0.60, 0.75);
    glBegin(GL_POLYGON);{
        glVertex2i(-198,-83);
        glVertex2i(-192,-85);
        glVertex2i(-154,-53);
        glVertex2i(-160,-50);

           glEnd();
    }
     glColor3f(0.12,0.20, 0.35);
    glBegin(GL_LINE_LOOP);{

        glVertex2i(-198,-80);
        glVertex2i(-192,-85);
        glVertex2i(-154,-55);
        glVertex2i(-160,-50);

           glEnd();
    }
    //lamp light
     glPointSize(2);
      glColor3f(0.12,0.20, 0.35);

     for(int i=40; i<=210; i= i+3){
        theta = i *(3.1416/180);
        x =30*cos(theta);
        y=25*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x-131,y-65);
    glEnd();
     }
      glColor3f(0.88,0.92, 0.95);
     glBegin(GL_POLYGON);
     for(int i=40; i<=210; i++){
        theta = i *(3.1416/180);
        x =29*cos(theta);
        y=24*sin(theta);
        glVertex2i(x-131,y-65);
     }
     glEnd();

     glColor3f(0.12,0.20, 0.35);
     glLineWidth(2);
    glBegin(GL_LINES);{
        glVertex2i(-157,-78);
        glVertex2i(-109,-51);

           glEnd();
    }
//5
    glColor3f(0.46,0.60, 0.75);
    glBegin(GL_POLYGON);{
        glVertex2i(-162,-50);
        glVertex2i(-142,-36);
         glVertex2i(-132,-45);
         glVertex2i(-154,-60);
           glEnd();
    }
    glColor3f(0.12,0.20, 0.35);
    glBegin(GL_LINE_LOOP);{
        glVertex2i(-162,-50);
        glVertex2i(-142,-36);
         glVertex2i(-132,-45);
         glVertex2i(-154,-60);
           glEnd();
    }
    glColor3f(0.88,0.92, 0.95);
   glBegin(GL_POLYGON);{
        glVertex2i(-160,-48);
        glVertex2i(-144,-36);
         glVertex2i(-147,-30);
         glVertex2i(-167,-44);
           glEnd();
    }
    glColor3f(0.12,0.20, 0.35);
   glBegin(GL_LINE_LOOP);{
        glVertex2i(-160,-48);
        glVertex2i(-144,-36);
         glVertex2i(-147,-30);
         glVertex2i(-167,-44);
           glEnd();
    }

   glPointSize(2);
      glColor3f(0.12,0.20, 0.35);

     for(int i=0; i<=360; i= i+3){
        theta = i *(3.1416/180);
        x =7*cos(theta);
        y=7*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x-198,y-86);
    glEnd();
     }
      glColor3f(0.88,0.92, 0.95);
     glBegin(GL_POLYGON);
     for(int i=0; i<=360; i= i+3){
        theta = i *(3.1416/180);
        x =6*cos(theta);
        y=6*sin(theta);
        glVertex2i(x-198,y-86);
     }
     glEnd();
     //lamp wire
     glLineWidth(3);
     glColor3f(0.12,0.20, 0.35);
     glBegin(GL_LINE_STRIP);{
        glVertex2i(-210,-145);
         glVertex2i(-209,-148);
          glVertex2i(-208,-154);
           glVertex2i(-207,-159);
            glVertex2i(-212,-165);
             glVertex2i(-214,-176);
              glVertex2i(-216,-182);
               glVertex2i(-213,-188);
                glVertex2i(-210,-192);
                 glVertex2i(-207,-198);
                 glVertex2i(-203,-205);
                 glVertex2i(-200,-220);
                glVertex2i(-200,-250);
    }

    glEnd();

//mouse
      glPointSize(2);
     glColor3f(0.12,0.20, 0.35);

     for(int i=2; i<=178; i++){
        theta = i *(3.1416/180);
        x =15*cos(theta);
        y=15*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x-105,y-145);
    glEnd();
     }
      glColor3f(0.88,0.92, 0.95);
     glBegin(GL_POLYGON);
     for(int i=5 ;i<=175; i++){
        theta = i *(3.1416/180);
        x =14*cos(theta);
        y=14*sin(theta);
        glVertex2i(x-105,y-145);
     }
     glEnd();
      glPointSize(2);
     glColor3f(1, 1, 1);
    for(int i=5; i<=175; i++){
        theta = i *(3.1416/180);
        x =13*cos(theta);
        y=13*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x-105,y-145);
    glEnd();
     }
     //man
     //face
    glColor3f(0.12,0.20, 0.35);
     glBegin(GL_POLYGON);
      for(int i=0; i<=360; i++){
        theta = i *(3.1416/180);
        x =40*cos(theta);
        y=40*sin(theta);
        glVertex2i(x+20,y+15);

     }
      glEnd();


      glColor3f(0.88,0.92, 0.95);
     glBegin(GL_POLYGON);{
      glVertex2i(-11,10);
      glVertex2i(-11,30);
      glVertex2i(10,45);
      glVertex2i(52,22);
      glVertex2i(52,10);
     }
      glEnd();
      glColor3f(0.12,0.20, 0.35);
      glBegin(GL_POLYGON);
      for(int i=192; i<=298; i++){
        theta = i *(3.1416/180);
        x =40*cos(theta);
        y=40*sin(theta);
        glVertex2i(x+42,y+60);

     }
      glEnd();
       glColor3f(0.12,0.20, 0.35);
      glBegin(GL_POLYGON);
      for(int i=260; i<=360; i++){
        theta = i *(3.1416/180);
        x =22*cos(theta);
        y=22*sin(theta);
        glVertex2i(x-10,y+50);

     }
      glEnd();
      //eyes

    glColor3f(0.12,0.20, 0.35);
      glBegin(GL_POLYGON);
      for(int i=0; i<=360; i++){
        theta = i *(3.1416/180);
        x =3*cos(theta);
        y=4*sin(theta);
        glVertex2i(x+6,y+13);

     }
      glEnd();
       glColor3f(0.12,0.20, 0.35);
      glBegin(GL_POLYGON);
      for(int i=0; i<=360; i++){
        theta = i *(3.1416/180);
        x =3*cos(theta);
        y=4*sin(theta);
        glVertex2i(x+36,y+13);

     }
      glEnd();

      glPointSize(1);
    glColor3f(0.12,0.20, 0.35);
    for(int i=75; i<=157; i++){
        theta = i *(3.1416/180);
        x =7*cos(theta);
        y=7*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x+6,y+13);
    glEnd();
     }

    for(int i=23; i<=105; i++){
        theta = i *(3.1416/180);
        x =7*cos(theta);
        y=7*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x+36,y+13);
    glEnd();
     }

     //monitor
     glColor3f(1,1,1);
    glBegin(GL_POLYGON);{
        glVertex2i(-80,-130);
         glVertex2i( -80,10);
         glVertex2i( 125,10);
          glVertex2i(125,-130);
           glEnd();
    }
    glColor3f(0.46,0.60, 0.75);
    glBegin(GL_POLYGON);{
        glVertex2i(-70,-129);
         glVertex2i( -70,8);
         glVertex2i( 125,8);
          glVertex2i(125,-129);
           glEnd();
    }
    glColor3f(1,1,1);
    glBegin(GL_LINE_LOOP);{
        glVertex2i(-80,-128);
         glVertex2i( -80,8);
         glVertex2i( 125,8);
          glVertex2i(125,-128);
           glEnd();
    }
    glColor3f(0.12,0.20, 0.35);
    glBegin(GL_LINES);
    glVertex2i(-60,0);
    glVertex2i(110,0);
    glEnd();
    glBegin(GL_LINE_LOOP);{
        glVertex2i(-80,-130);
         glVertex2i( -80,10);
         glVertex2i( 125,10);
          glVertex2i(125,-130);
           glEnd();

    glColor3f(1,1,1);
    glBegin(GL_POLYGON);{
        glVertex2i(-50,-143);
          glVertex2i(95,-143);
          glVertex2i(95,-137);
          glVertex2i(-50,-137);
           glEnd();
    }
   glColor3f(0.12,0.20, 0.35);
    glBegin(GL_LINE_LOOP);{
        glVertex2i(-50,-143);
          glVertex2i(95,-143);
          glVertex2i(95,-137);
          glVertex2i(-50,-137);
           glEnd();
    }
     glColor3f(0.88,0.92, 0.95);
     glBegin(GL_POLYGON);{
         glVertex2i(2,-137);
         glVertex2i(47,-137);
         glVertex2i( 37,-60);
          glVertex2i( 11,-60);
           glEnd();
    }
      glColor3f(0.12,0.20, 0.35);
    glBegin(GL_LINE_LOOP);{
       glVertex2i(2,-137);
         glVertex2i(47,-137);
         glVertex2i( 37,-60);
          glVertex2i( 11,-60);
           glEnd();
    }
    glColor3f(0.12,0.20, 0.35);
    glBegin(GL_LINES);{
        glVertex2i(6,-132);
         glVertex2i(44,-132);
         glVertex2i(35,-67);
          glVertex2i(13,-67);
          glVertex2i(-27,-120);
          glVertex2i(-27,-105);
          glVertex2i(-32,-120);
          glVertex2i(-32,-105);
          glVertex2i(-37,-120);
          glVertex2i(-37,-105);
          glVertex2i(-47,-120);
          glVertex2i(-47,-105);
          glVertex2i(20,-107);
          glVertex2i(30,-107);
           glEnd();
    }
    glColor3f(0.12,0.20, 0.35);

     for(int i=0; i<=360; i++){
        theta = i *(3.1416/180);
        x =10*cos(theta);
        y=10*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x+25,y-110);
    glEnd();
     }
     for(int i=183; i<=357; i++){
        theta = i *(3.1416/180);
        x =6*cos(theta);
        y=6*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x+25,y-108);
    glEnd();
     }
      for(int i=0; i<=360; i++){
        theta = i *(3.1416/180);
        x =4*cos(theta);
        y=4*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x+110,y-120);
    glEnd();
     }
     glColor3f(1,1,1);
     glBegin(GL_POLYGON);
     for(int i=0 ;i<=360; i=i+3){
        theta = i *(3.1416/180);
        x =10*cos(theta);
        y=10*sin(theta);
        glVertex2i(x+25,y-32);
     }
     glEnd();
      glBegin(GL_POLYGON);
     for(int i=0 ;i<=360; i=i+3){
        theta = i *(3.1416/180);
        x =3*cos(theta);
        y=3*sin(theta);
        glVertex2i(x+110,y-120);
     }
     glEnd();
     //monitor wire
    glLineWidth(3);
     glColor3f(0.12,0.20, 0.35);
     glBegin(GL_LINE_STRIP);{
        glVertex2i(25,-108);
         glVertex2i(22,-113);
          glVertex2i(21,-128);
           glVertex2i(22,-138);
            glVertex2i(25,-148);
             glVertex2i(28,-158);
              glVertex2i(32,-168);
               glVertex2i(28,-178);
                glVertex2i(25,-188);
                 glVertex2i(22,-198);
                 glVertex2i(21,-208);
                 glVertex2i(25,-218);
                 glVertex2i(24,-258);

    }

    glEnd();


//books
     glColor3f(0.88,0.92, 0.95);
     glBegin(GL_POLYGON);{
         glVertex2i(135,-143);
         glVertex2i(205,-143);
         glVertex2i(205,-120);
          glVertex2i(135,-120);
           glEnd();
    }
     glColor3f(0.12,0.20, 0.35);
     glBegin(GL_LINE_LOOP);{
         glVertex2i(135,-143);
         glVertex2i(205,-143);
         glVertex2i(205,-120);
          glVertex2i(135,-120);
           glEnd();
    }
    glColor3f(0.88,0.92, 0.95);
     glBegin(GL_POLYGON);{
         glVertex2i(140,-118);
         glVertex2i(215,-118);
         glVertex2i(215,-102);
          glVertex2i(140,-102);
           glEnd();
    }
   glColor3f(0.12,0.20, 0.35);
     glBegin(GL_LINE_LOOP);{
         glVertex2i(140,-118);
         glVertex2i(215,-118);
         glVertex2i(215,-102);
          glVertex2i(140,-102);
           glEnd();
    }
    glColor3f(0.12,0.20, 0.35);
    glBegin(GL_LINES);{
        glVertex2i(135,-139);
         glVertex2i(205,-139);
         glVertex2i(205,-134);
          glVertex2i(135,-134);
          glVertex2i(205,-129);
          glVertex2i(135,-129);
         glVertex2i(205,-124);
          glVertex2i(135,-124);
          glVertex2i(130,-120);
          glVertex2i(205,-120);
          glVertex2i(135,-118);
         glVertex2i(215,-118);
         glVertex2i(215,-102);
          glVertex2i(135,-102);
          glVertex2i(140,-113);
         glVertex2i(215,-113);
         glVertex2i(215,-108);
          glVertex2i(140,-108);
           glEnd();
    }

     glBegin(GL_POLYGON);
     for(int i=270 ;i<=450; i++){
        theta = i *(3.1416/180);
        x =5*cos(theta);
        y=8*sin(theta);
        glVertex2i(x+215,y-110);
     }
     glEnd();
     glBegin(GL_POLYGON);
     for(int i=274 ;i<=450; i++){
        theta = i *(3.1416/180);
        x =5*cos(theta);
        y=12*sin(theta);
        glVertex2i(x+205,y-131);
     }
     glEnd();
     glColor3f(0.88,0.92, 0.95);
     glBegin(GL_POLYGON);
     for(int i=90 ;i<=270; i++){
        theta = i *(3.1416/180);
        x =10*cos(theta);
        y=13*sin(theta);
        glVertex2i(x+170,y-90);
     }
     glEnd();

     glColor3f(0.12,0.20, 0.35);
      for(int i=90 ;i<=270; i++){
        theta = i *(3.1416/180);
        x =10*cos(theta);
        y=13*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x+170,y-90);
    glEnd();
     }
    glColor3f(0.88,0.92, 0.95);
     glBegin(GL_POLYGON);
     for(int i=270 ;i<=450; i++){
        theta = i *(3.1416/180);
        x =10*cos(theta);
        y=13*sin(theta);
        glVertex2i(x+190,y-90);
     }
     glEnd();
     glColor3f(0.12,0.20, 0.35);
      for(int i=270 ;i<=450; i++){
        theta = i *(3.1416/180);
        x =10*cos(theta);
        y=13*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x+190,y-90);
    glEnd();
     }
     glColor3f(0.88,0.92, 0.95);
     glBegin(GL_POLYGON);{
         glVertex2i(160,-90);
         glVertex2i(200,-90);
         glVertex2i(200,-60);
          glVertex2i(160,-60);
           glEnd();
    }
    glColor3f(0.12,0.20, 0.35);
    glBegin(GL_LINE_LOOP);{

         glVertex2i(160,-90);
         glVertex2i(200,-90);
         glVertex2i(200,-60);
          glVertex2i(160,-60);
           glEnd();
    }
    glLineWidth(5);
    glColor3f(0.88,0.92, 0.95);
    glBegin(GL_LINES);{
        glVertex2i(162,-90);
         glVertex2i(198,-90);
          glEnd();
    }
    glLineWidth(8);
    glColor3f(1,1,1);
    glBegin(GL_LINES);{
        glVertex2i(166,-63);
         glVertex2i(166,-95);
          glEnd();
    }
    glColor3f(0.88,0.92, 0.95);
     glBegin(GL_POLYGON);{
         glVertex2i(170,-90);
         glVertex2i(190,-90);
         glVertex2i(190,-102);
          glVertex2i(170,-102);
           glEnd();
    }
     glColor3f(0.88,0.92, 0.95);
     glBegin(GL_POLYGON);
     for(int i=270 ;i<=450; i++){
        theta = i *(3.1416/180);
        x =10*cos(theta);
        y=13*sin(theta);
        glVertex2i(x+201,y-81);
     }
     glEnd();
     glColor3f(0.12,0.20, 0.35);
      for(int i=270 ;i<=450; i++){
        theta = i *(3.1416/180);
        x =10*cos(theta);
        y=13*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x+200,y-81);
    glEnd();
     }

      glColor3f(0.36,0.52,0.70);
     glBegin(GL_POLYGON);
     for(int i=270 ;i<=450; i++){
        theta = i *(3.1416/180);
        x =6*cos(theta);
        y=6*sin(theta);
        glVertex2i(x+201,y-81);
     }
     glEnd();
     glColor3f(0.12,0.20, 0.35);
      for(int i=270 ;i<=450; i++){
        theta = i *(3.1416/180);
        x =6*cos(theta);
        y=6*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x+200,y-81);
    glEnd();
     }
       glLineWidth(3);
     glColor3f(1, 1, 1);
     glBegin(GL_LINE_STRIP);{
          glVertex2i(170,-31);
          glVertex2i(171,-32);
        glVertex2i(173,-35);
         glVertex2i(174,-38);
          glVertex2i(176,-41);
           glVertex2i(177,-44);
            glVertex2i(176,-47);
             glVertex2i(175,-50);
    }

    glEnd();
    glBegin(GL_LINE_STRIP);{
          glVertex2i(188,-15);
          glVertex2i(187,-20);
        glVertex2i(186,-23);
         glVertex2i(185,-26);
          glVertex2i(184,-29);
           glVertex2i(184,-32);
            glVertex2i(185,-35);
             glVertex2i(186,-38);
    }

    glEnd();

     //wall
      glColor3f(0.88,0.92, 0.95);
      glLineWidth(2);
     glBegin(GL_LINE_LOOP);{
         glVertex2i(-210, 120);
         glVertex2i(-150, 120);
         glVertex2i(-150, 105);
          glVertex2i(-210, 105);
           glEnd();
    }
    glBegin(GL_LINE_LOOP);{
         glVertex2i(-210, 80);
         glVertex2i(-150, 80);
         glVertex2i(-150, 65);
          glVertex2i(-210,65);
           glEnd();
    }
    glBegin(GL_LINE_LOOP);{
         glVertex2i(-170, 100);
         glVertex2i(-110,100);
         glVertex2i(-110, 85);
          glVertex2i(-170,85);
           glEnd();
    }
    glBegin(GL_LINE_LOOP);{
         glVertex2i(-190, 100);
         glVertex2i(-250,100);
         glVertex2i(-250, 85);
          glVertex2i(-190,85);
           glEnd();
    }
     glBegin(GL_LINE_LOOP);{
         glVertex2i(-190, 60);
         glVertex2i(-250, 60);
         glVertex2i(-250, 45);
          glVertex2i(-190, 45);
           glEnd();
    }
     glBegin(GL_LINE_LOOP);{
         glVertex2i(-170, 20);
         glVertex2i(-110,20);
         glVertex2i(-110, 5);
          glVertex2i(-170,5);
           glEnd();
    }
     glPointSize(3);
     glColor3f(1, 1,1);
    for(int i=0; i<=360; i++){
        theta = i *(3.1416/180);
        x =40*cos(theta);
        y= 40*sin(theta);
     glBegin(GL_POINTS);
        glVertex2i(x,y+200);
    glEnd();
     }
     glBegin(GL_LINES);{
        glVertex2i(0,200);
        glVertex2i(28,220);
    glEnd();
     }
     glLineWidth(2.5);
     glBegin(GL_LINES);{
        glVertex2i(0,200);
        glVertex2i(13,180);
    glEnd();
     }


    glFlush();

}
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800, 800);
    glutCreateWindow("animation");
    glClearColor(1, 1, 1, 1);
    gluOrtho2D(-400, 400, -400, 400);
    glutDisplayFunc(draw);
    glutMainLoop();
    return 0;
}


