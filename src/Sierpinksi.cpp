#include "Sierpinski.h"

using namespace std;

void Sierpinski::draw()
{
    float size = 0.88 * ofGetHeight();
    drawSierpinski((ofGetWidth() - size) / 2, ofGetHeight() / 2 - 0.4 * size, size, this->getLevel());
}

void Sierpinski::drawSierpinski(float x, float y, float size, int n)
{
    if (n == 0)
    {
        return;
    }

    ofPoint a(x, y);
    ofPoint b(x + size, y);
    ofPoint c(x + size / 2, y + ((sqrt(3) * size) / 2));

    ofDrawTriangle(a, b, c);

    ofSetColor(ofColor::purple);
    drawSierpinski(x, y, size / 2, n - 1);
    ofSetColor(ofColor::hotPink);
    drawSierpinski((a.x + b.x) / 2, (a.y + b.y) / 2, size / 2, n - 1);
    ofSetColor(ofColor::white);
    drawSierpinski((c.x + a.x) / 2, (c.y + a.y) / 2, size / 2, n - 1);
}
