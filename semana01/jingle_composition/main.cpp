#include <bits/stdc++.h>
using namespace std;

int main()
{
    char c;
    int valids = 0, duration = 0;
    bool opened = false;
    while (cin.get(c))
    {
        if (c == '\n')
        {
            cout << valids << endl;
            valids = 0;
        }
        else if (c == '*')
            return 0;
        else if (c == '/')
        {
            if (!opened)
                opened = true;
            else if (opened)
            {
                if (duration == 64)
                    valids++;
                duration = 0;
            }
        }

        else if (c == 'W')
            duration += 64;
        else if (c == 'H')
            duration += 32;
        else if (c == 'Q')
            duration += 16;
        else if (c == 'E')
            duration += 8;
        else if (c == 'S')
            duration += 4;
        else if (c == 'T')
            duration += 2;
        else if (c == 'X')
            duration += 1;
    }
    return 0;
}
