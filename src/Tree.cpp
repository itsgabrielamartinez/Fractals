#include "Tree.h"

using namespace std;

void Tree::draw()
{
    float length = 0.31 * ofGetHeight(); // largo de las ramas
    drawTree(ofGetWidth() / 2, ofGetHeight() - 47, this->getLevel(), length, 1.5 * PI);
    drawTree((ofGetWidth() / 5.6) - 15, ofGetHeight() + 10, this->getLevel(), (length - 90) / 2, 1.5 * PI);
    drawTree(ofGetWidth() / 1.2, ofGetHeight() + 10, this->getLevel(), (length - 90) / 2, 1.5 * PI); // se dividio entre tres, ya que si se dividia entre dos, se interconectaban
}

void Tree::drawTree(float x, float y, int n, float length, float rad) // rad how much the line turns
                                                                      // length is how long the "stick" is
{
    if (n == 0)
    {
        return;
    }

    ofSetColor(treeColors[n - 1]);

    float x2 = x + length * cos(rad);
    float y2 = y + length * sin(rad);

    ofDrawLine(x, y, x2, y2);

    drawTree(x2, y2, n - 1, 0.7 * length, rad + 0.2 * PI);
    drawTree(x2, y2, n - 1, 0.7 * length, rad - 0.2 * PI);
}
