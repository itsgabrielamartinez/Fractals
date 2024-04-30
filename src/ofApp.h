#pragma once
#include "ofMain.h"
#include <cmath>
#include "Circle.h"
#include "Tree.h"
#include "Sierpinski.h"
#include "Barnsley.h"
#include "SnowFlake.h"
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

  bool isEven(int num);

  // Fractal Levels
  int circleLevel = 1;               // (1-5)
  int treeLevel = 1;                 // (1-15)
  int triangleLevel = 1;             // (1-10)
  int fernLevel = 5;                 // (5-50)
  SnowFlake snowflake = SnowFlake(); // (1-6)
  int level3d = 1;                   // (1-9)
  int shellLevel = 1;                // (1-51)

  int timer = 0;

  int Dpressed = 0;
  bool debugging = false;
  bool animation = false;
  bool going_up = false;
  bool going_down = false;

  ofEasyCam cam;

  vector<Fractal *> fractals;

  ofTrueTypeFont text;
  ofTrueTypeFont dataText;
};
