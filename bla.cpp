//cpp
#include <iostream>
#include <graphics.h>
#include <conio.h>
#include <cstdlib>

using namespace std;

int main()
{
    int x1, y1, x2, y2;

    cout << "Enter the starting point (x1, y1): ";
    cin >> x1 >> y1;

    cout << "Enter the ending point (x2, y2): ";
    cin >> x2 >> y2;

    initwindow(800, 600, "Bresenham Line Drawing");

    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);

    int sx = (x1 < x2) ? 1 : -1;
    int sy = (y1 < y2) ? 1 : -1;

    int p = 2 * dy - dx;

    int x = x1;
    int y = y1;

    if (dx >= dy)
    {
        for (int i = 0; i <= dx; i++)
        {
            putpixel(x, y, GREEN);

            if (p >= 0)
            {
                y = y + sy;
                p = p - 2 * dx;
            }

            x = x + sx;
            p = p + 2 * dy;
        }
    }
    else
    {
        p = 2 * dx - dy;

        for (int i = 0; i <= dy; i++)
        {
            putpixel(x, y, GREEN);

            if (p >= 0)
            {
                x = x + sx;
                p = p - 2 * dy;
            }

            y = y + sy;
            p = p + 2 * dx;
        }
    }

    getch();
    closegraph();

    return 0;
}
