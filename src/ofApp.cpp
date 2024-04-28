#include "ofApp.h"

//--------------------------------------------------------------
void ofApp::setup()
{
    cam.setUpAxis({0, 0, 1});
    cam.setDistance(200);
    text.load("Fonts/fractalFont.otf", 40);
    dataText.load("Fonts/fractalFont.otf", 15);
}

//--------------------------------------------------------------
void ofApp::update()
{
}

//--------------------------------------------------------------
void ofApp::draw()
{
    ofBackgroundGradient(ofColor(65), ofColor(0), OF_GRADIENT_BAR);

    ofNoFill();
    switch (mode)
    {
    case '1':
    {
        // Circle
        text.drawString("Circle Fractal", 25, 60);
        float r = 0.31 * ofGetHeight(); // r is the radius of the middle circle
        angle += 0.01;
        drawMode1(ofGetWidth() / 2, ofGetHeight() / 2, r, circleLevel);
    }
    break;
    case '2':
    {
        // Tree
        text.drawString("Tree Fractal", 25, 60);
        float length = 0.31 * ofGetHeight(); // largo de las ramas
        drawMode2(ofGetWidth() / 2, ofGetHeight() - 70, treeLevel, length, 1.5 * PI);
        drawMode2((ofGetWidth() / 5.6) - 15, ofGetHeight() - 20, treeLevel, (length - 90) / 2, 1.5 * PI);
        drawMode2(ofGetWidth() / 1.2, ofGetHeight() - 20, treeLevel, (length - 90) / 2, 1.5 * PI); // se dividio entre tres, ya que si se dividia entre dos, se interconectaban
    }
    break;
    case '3':
    {
        // Sierpinski Triangle
        text.drawString("Sierpinsky Triangle", 25, 60);
        float size = 0.88 * ofGetHeight();
        drawMode3((ofGetWidth() - size) / 2, ofGetHeight() / 2 - 0.4 * size, size, triangleLevel);
    }
    break;
    case '4':
    {
        // Barnsley Fern
        text.drawString("Barnsley Fern", 25, 60);
        drawMode4(0, 0, fernLevel * 1000);
    }
    break;
    case '5':
    {
        // Koch SnowFlake
        text.drawString("Koch SnowFlake", 25, 60);
        snowflake.draw();
    }
    break;
    case '6':
    {
        // 3d Fractal
        text.drawString("3D Fractal", 25, 60);
        fractal3d.draw(map<string, float>{{"n", fractal3d.level3d}, {"scale", 100}});
    }
    break;
    }

    if (debugging)
    {
        string debuggingLevelText = "1) Circle Level: " + to_string(circleLevel) + "\n\n" +
                                    "2) Tree Level: " + to_string(treeLevel) + "\n\n" +
                                    "3) Sierpinski Triangle Level: " + to_string(triangleLevel) + "\n\n" +
                                    "4) Barnsley Fern Level: " + to_string(fernLevel) + "\n\n" +
                                    "5) Koch SnowFlake Level: " + to_string(snowflake.snowflakeLevel) + "\n\n" +
                                    "6) 3D Fractal Level: " + to_string(fractal3d.level3d);
        dataText.drawString(debuggingLevelText, 25, 300);

        string debuggingArrowKeysText = "Press Right Arrow to Level Up the Recursion\n\nPress Left Arrow to Level Down the Recursion";
        dataText.drawString(debuggingArrowKeysText, 1050, 30);
    }
}

void ofApp::drawMode1(float x, float y, float r, int n)
{
    if (n == 0)
    {
        return;
    }
    int delta = r * 0.35;
    ofDrawCircle(x, y, r); // dibuja el circulo grande

    float angle1 = angle; // cada circulo pequeño
    float angle2 = PI / 3 + angle;
    float angle3 = PI + angle;
    float angle4 = 2 * PI / 3 + angle;
    float angle5 = 4 * PI / 3 + angle;
    float angle6 = 5 * PI / 3 + angle;
    drawMode1(x + r * cos(angle1), y + r * sin(angle1), delta, n - 1); // es el circulo mediano, los que estan en el borde del circle
    drawMode1(x + r * cos(angle2), y + r * sin(angle2), delta, n - 1);
    drawMode1(x + r * cos(angle3), y + r * sin(angle3), delta, n - 1);
    drawMode1(x + r * cos(angle4), y + r * sin(angle4), delta, n - 1);
    drawMode1(x + r * cos(angle5), y + r * sin(angle5), delta, n - 1);
    drawMode1(x + r * cos(angle6), y + r * sin(angle6), delta, n - 1);
}

void ofApp::drawMode2(float x, float y, int n, float length, float rad) // rad how much the line turns
                                                                        // length is how long the "stick" is
{
    if (n == 0)
    {
        return;
    }
    float x2 = x + length * cos(rad);
    float y2 = y + length * sin(rad);

    ofDrawLine(x, y, x2, y2);

    drawMode2(x2, y2, n - 1, 0.7 * length, rad + 0.2 * PI);
    drawMode2(x2, y2, n - 1, 0.7 * length, rad - 0.2 * PI);
}

void ofApp::drawMode3(float x, float y, float size, int n)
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

void ofApp::drawMode4(float x, float y, float n)
{
    if (n == 0)
    {
        return;
    }
    float r = ofRandom(1);

    float px = ofMap(x, -2.1820, 2.6558, 0, ofGetWidth());
    float py = ofMap(y, 0, 9.9983, ofGetHeight(), 0);

    ofFill();
    ofSetColor(ofColor::green);
    ofDrawCircle(px, py, 0.6);
    ofSetColor(ofColor::white);

    if (r < 0.01)
    {
        drawMode4(0, 0.16 * y, n - 1);
    }
    else if (r < 0.86)
    {
        drawMode4(0.85 * x + 0.04 * y, -0.04 * x + 0.85 * y + 1.6, n - 1);
    }
    else if (r < 0.93)
    {
        drawMode4(0.2 * x - 0.26 * y, 0.23 * x + 0.22 * y + 1.6, n - 1);
    }
    else
    {
        drawMode4(-0.15 * x + 0.28 * y, 0.26 * x + 0.24 * y + 0.44, n - 1);
    }
}
//--------------------------------------------------------------
void ofApp::keyPressed(int key)
{
    if (key >= '1' && key <= '6')
    {
        mode = key;
    }

    if (key == 'd') // turns on the debugging info
    {
        Dpressed += 1;
        if (!isEven(Dpressed))
        {
            debugging = true;
        }
        else
        {
            debugging = false;
        }
    }

    if (key == OF_KEY_LEFT) // manages levels when left arrow is pressed (decreases by 1)
    {
        switch (mode)
        {
        case '1':
            circleLevel -= 1;
            if (circleLevel <= 1)
            {
                circleLevel = 1;
            }
            break;
        case '2':
            treeLevel -= 1;
            if (treeLevel <= 1)
            {
                treeLevel = 1;
            }
            break;
        case '3':
            triangleLevel -= 1;
            if (triangleLevel <= 1)
            {
                triangleLevel = 1;
            }
            break;
        case '4':
            fernLevel -= 1;
            if (fernLevel <= 5)
            {
                fernLevel = 5;
            }
            break;
        case '5':
            snowflake.snowflakeLevel -= 1;
            if (snowflake.snowflakeLevel <= 1)
            {
                snowflake.snowflakeLevel = 1;
            }
            break;
        case '6':
            fractal3d.level3d -= 1;
            if (fractal3d.level3d <= 0)
            {
                fractal3d.level3d = 0;
            }
            break;
        default:
            break;
        }
    }
    else if (key == OF_KEY_RIGHT) // manages levels when right arrow is pressed (increases by 1)
    {
        switch (mode)
        {
        case '1':
            circleLevel += 1;
            if (circleLevel >= 5)
            {
                circleLevel = 5;
            }
            break;
        case '2':
            treeLevel += 1;
            if (treeLevel >= 15)
            {
                treeLevel = 15;
            }
            break;
        case '3':
            triangleLevel += 1;
            if (triangleLevel >= 10)
            {
                triangleLevel = 10;
            }
            break;
        case '4':
            fernLevel += 1;
            if (fernLevel >= 50)
            {
                fernLevel = 50;
            }
            break;
        case '5':
            snowflake.snowflakeLevel += 1;
            if (snowflake.snowflakeLevel >= 6)
            {
                snowflake.snowflakeLevel = 6;
            }
            break;
        case '6':
            fractal3d.level3d += 1;
            if (fractal3d.level3d >= 9)
            {
                fractal3d.level3d = 9;
            }
            break;
        default:
            break;
        }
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

//--------------------------------------------------------------
bool ofApp::isEven(int num)
{
    if (num % 2 == 0)
    {
        return true;
    }
    return false;
}
