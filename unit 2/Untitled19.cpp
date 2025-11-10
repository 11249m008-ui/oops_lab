#include <graphics.h>
#include <conio.h>    // For getch()
#include <iostream>
using namespace std;

int main() {
    int gd = DETECT, gm;

    // Initialize graphics mode
    initgraph(&gd, &gm, ""); // "" works in modern compilers with WinBGI

    // Draw a rectangle
    rectangle(100, 100, 300, 200); // (left, top, right, bottom)
    outtextxy(120, 90, "Rectangle");

    // Draw a circle
    circle(400, 150, 50); // (center_x, center_y, radius)
    outtextxy(380, 210, "Circle");

    // Draw a line
    line(50, 50, 500, 50);
    outtextxy(200, 40, "Line");

    getch();           // Wait for key press
    closegraph();      // Close graphics mode

    return 0;
}

