#include "Circle.h"

using namespace std;

void Circle::draw()
{
    float r = 0.31 * ofGetHeight();
    angle += 0.01;
    drawCircle(ofGetWidth() / 2, ofGetHeight() / 2, r, this->getLevel());
}

void Circle::drawCircle(float x, float y, float r, int n)
{
    if (n == 0)
    {
        return;
    }

    ofSetColor(circleColors[n - 1]);

    int delta = r * 0.35;
    ofDrawCircle(x, y, r); // dibuja el circulo grande

    float angle1 = angle; // cada circulo pequeno
    float angle2 = PI / 3 + angle;
    float angle3 = PI + angle;
    float angle4 = 2 * PI / 3 + angle;
    float angle5 = 4 * PI / 3 + angle;
    float angle6 = 5 * PI / 3 + angle;
    drawCircle(x + r * cos(angle1), y + r * sin(angle1), delta, n - 1); // es el circulo mediano, los que estan en el borde del circle
    drawCircle(x + r * cos(angle2), y + r * sin(angle2), delta, n - 1);
    drawCircle(x + r * cos(angle3), y + r * sin(angle3), delta, n - 1);
    drawCircle(x + r * cos(angle4), y + r * sin(angle4), delta, n - 1);
    drawCircle(x + r * cos(angle5), y + r * sin(angle5), delta, n - 1);
    drawCircle(x + r * cos(angle6), y + r * sin(angle6), delta, n - 1);
}
