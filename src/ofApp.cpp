#include "ofApp.h"
#include "SnowFlake.h"
#include "Fractal3D.h"

//--------------------------------------------------------------
void ofApp::setup()
{
    cam.setUpAxis({0, 0, 1});
    cam.setDistance(200);
    text.load("Fonts/fractalFont.otf", 40);
    dataText.load("Fonts/fractalFont.otf", 15);
    fractals.push_back(new Circle("Circle Fractal", 3));
    fractals.push_back(new Tree("Tree Fractal", 10));
    fractals.push_back(new Sierpinski("Sierpinsky Triangle", 7));
    fractals.push_back(new Barnsley("Barnsley Fern", 10000));
    fractals.push_back(new SnowFlake("Koch Snowflake", 5));
    fractals.push_back(new Fractal3D("3D Fractal", 3 , &cam));
}

//--------------------------------------------------------------
void ofApp::update()
{
}

//--------------------------------------------------------------
void ofApp::draw()
{   
    ofBackgroundGradient(ofColor(65), ofColor(0), OF_GRADIENT_BAR);
    text.drawString(fractals[index]->getName(), 25, 60);

    ofNoFill();
    switch (mode)
    {
    case '0': //circle
    {
        fractals[0]->draw();
    }
    break;
    case '1': //tree
    {
        fractals[1]->draw();
    }
    break;
    case '2': // 
    {
        fractals[2]->draw();
    }
    break;
    case '3':
    {
        fractals[3]->draw();
    }
    break;
    case '4':
    {
        fractals[4]->draw();
    }
    break;
    case '5':
    {
        fractals[5]->draw();
    }
    break;
    case '6':
    {
        // 3d Fractal
        // text.drawString("3D Fractal", 25, 60);
        
    }
    break;
    }
}

//--------------------------------------------------------------
void ofApp::keyPressed(int key)
{
    if (key >= '0' && key <= '6') //puse 6 para cuando ponga el que tenemos que anadir
    {
        mode = key;
        index = key - '0';
    }
}

//--------------------------------------------------------------
void ofApp::keyReleased(int key)
{
}

//--------------------------------------------------------------
void ofApp::mouseMoved(int x, int y)
{
}

//--------------------------------------------------------------
void ofApp::mouseDragged(int x, int y, int button)
{
}

//--------------------------------------------------------------
void ofApp::mousePressed(int x, int y, int button)
{
}

//--------------------------------------------------------------
void ofApp::mouseReleased(int x, int y, int button)
{
}

//--------------------------------------------------------------
void ofApp::mouseEntered(int x, int y)
{
}

//--------------------------------------------------------------
void ofApp::mouseExited(int x, int y)
{
}

//--------------------------------------------------------------
void ofApp::windowResized(int w, int h)
{
}

//--------------------------------------------------------------
void ofApp::gotMessage(ofMessage msg)
{
}

//--------------------------------------------------------------
void ofApp::dragEvent(ofDragInfo dragInfo)
{
}