#pragma once

#include <cmath>

#include "ofMain.h"
#include "SnowFlake.h"
#include "Fractal3D.h"

class ofApp : public ofBaseApp
{
private:
  char mode = '1';
  float angle = 0; // se usa para crear la ilusion de que se estan moviendo y no se queden estáticos

public:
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

  void drawMode1(float x, float y, float r, int n);
  void drawMode2(float x, float y, int n, float length, float rad);
  void drawMode3(float x, float y, float size, int n);
  void drawMode4(float x, float y, float n);

  bool isEven(int num);

  // Fractal Levels
  int circleLevel = 1;                   // (1-5)
  int treeLevel = 1;                     // (1-15)
  int triangleLevel = 1;                 // (1-10)
  int fernLevel = 5;                     // (5-50)
  SnowFlake snowflake = SnowFlake();     // (1-6)
  Fractal3D fractal3d = Fractal3D(&cam); // (0-9)

  int Dpressed = 0;
  bool debugging = false;

  ofEasyCam cam;
  ofTrueTypeFont text;
  ofTrueTypeFont dataText;
};
