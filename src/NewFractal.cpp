#include "NewFractal.h"

using namespace std;

void NewFractal::draw()
{

    width = ofGetWidth();
    height = ofGetHeight();
    centerX = width / 2;
    centerY = (height / 2) + 70;
    initialLength = 5;
    initialAngle = 0.0;
    ofColor initialColor = seashellColors[0];

    drawSeaShell(centerX, centerY, initialLength, initialAngle, this->getLevel(), initialColor);
}

void NewFractal::drawSeaShell(double x, double y, double length, double angle, int level, ofColor color)
{
    double nextX = x + length * cos(angle); // calcula la prox posicion del espiral
    double nextY = y + length * sin(angle);

    ofSetColor(color);

    if (level == 51)
    { // base case
        ofSetColor(seashellColors[level-1]);
        ofDrawLine(1365, 880, 1037, 681);
    }

    if (level <= 1)
    {
        return;
    }

    ofDrawLine(x, y, nextX, nextY); // dibuja una linea de un punto a otro

    double newLength = length * 1.1; // calcula largo y angulo del proximo segmento
    double newAngle = angle + 0.8;

    ofColor other_c = seashellColors[ofRandom(seashellColors.size())];

    drawSeaShell(nextX, nextY, newLength, newAngle, level - 1, other_c);
}
