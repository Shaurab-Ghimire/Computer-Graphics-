
#include <iostream>
#include <cmath>
#include <graphics.h>

using namespace std;

int main()
{
    int x1, y1, x2, y2;

    cout << "Enter x1: ";
    cin >> x1;

    cout << "Enter y1: ";
    cin >> y1;

    cout << "Enter x2: ";
    cin >> x2;

    cout << "Enter y2: ";
    cin >> y2;

    // Create graphics window
    initwindow(800, 600, "DDA Line Drawing");

    int dx = x2 - x1;
    int dy = y2 - y1;

    int steps = max(abs(dx), abs(dy));

    float xn = 0, yn = 0;

    if (steps != 0)
    {
        xn = (float)dx / steps;
        yn = (float)dy / steps;
    }

    float x = x1;
    float y = y1;

    for (int i = 0; i <= steps; i++)
    {
        putpixel(round(x), round(y), GREEN);

        x += xn;
        y += yn;
    }

    getch();
    closegraph();

    return 0;
}
