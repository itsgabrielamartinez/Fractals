#include "Sierpinsky.h"

using namespace std;

void Sierpinksy::draw(){
    text.drawString("Sierpinsky Triangle", 25, 60);
    float size = 0.88 * ofGetHeight();
    drawSierpinsky((ofGetWidth() - size) / 2, ofGetHeight() / 2 - 0.4 * size, size, 7);
}

void Sierpinsky::drawSierpinsky(float x, float y, float size, int n)
{
    if (n == 0)
    {
        return;
    }

    ofPoint a(x, y);
    ofPoint b(x + size, y);
    ofPoint c(x + size / 2, y + ((sqrt(3) * size) / 2));

    ofDrawTriangle(a, b, c);

    drawMode3(x, y, size / 2, n - 1);
    drawMode3((a.x + b.x) / 2, (a.y + b.y) / 2, size / 2, n - 1);
    drawMode3((c.x + a.x) / 2, (c.y + a.y) / 2, size / 2, n - 1);
}