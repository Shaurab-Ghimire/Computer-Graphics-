
#include <iostream>
#include <graphics.h>
#include <conio.h>
using namespace std;

int main()
{
    int r, x, y, xc, yc, p;

    cout << "Enter radius and center coordinates: ";
    cin >> r >> xc >> yc;

    x = 0;
    y = r;
    p = 1 - r;

    initwindow(800, 700, "Midpoint Circle Drawing");

    while (x <= y)
    {
        // Plot 8 symmetric points
        putpixel(xc+x, yc+y, RED);
        putpixel(xc-x, yc+y, RED);
        putpixel(xc+x, yc-y, RED);
        putpixel(xc-x, yc-y, RED);

        putpixel(xc+y, yc+x, RED);
        putpixel(xc-y, yc+x, RED);
        putpixel(xc+y, yc-x, RED);
        putpixel(xc-y, yc-x, RED);

        if (p < 0)
        {
            p = p + 2*x + 1;
        }
        else
        {
            y = y - 1;
            p = p + 2*(x-y) + 1;
        }

        x = x + 1;
    }

    getch();
    closegraph();

    return 0;
}
