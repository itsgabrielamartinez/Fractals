#pragma once
#include "ofMain.h"
#include <cmath>
#include "Circle.h"
#include "Tree.h"
#include "Sierpinski.h"
#include "Barnsley.h"
#include "Snowflake.h"
#include "Fractal3D.h"
#include "NewFractal.h"

class ofApp : public ofBaseApp
{

public:
  char mode = '0';
  int index = 0;
  void setup();
  void update();
  void draw();

  void keyPressed(int key);
  void keyReleased(int key);
  void mouseMoved(int x, int y);
  void mouseDragged(int x, int y, int button);
  void mousePressed(int x, int y, int button);
  void mouseReleased(int x, int y, int button);
  void mouseEntered(int x, int y);
  void mouseExited(int x, int y);
  void windowResized(int w, int h);
  void dragEvent(ofDragInfo dragInfo);
  void gotMessage(ofMessage msg);

  ofEasyCam cam;

  vector <Fractal*> fractals;

  ofTrueTypeFont text;
  ofTrueTypeFont dataText;

};
