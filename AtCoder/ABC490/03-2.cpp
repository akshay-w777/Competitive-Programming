#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int w;
    string top, bottom;
    cin >> w >> top >> bottom;

    int ans = 0;
    int dirxn = -1;

    for(int i = 0; i < w; i++)
    {
        bool canTop = (top[i] == '.' && dirxn != 0);
        bool canBottom = (bottom[i] == '.' && dirxn != 1);

        if(canTop || canBottom) ans++;

        if(canTop && !canBottom)
            dirxn = 0;
        else if(canBottom && !canTop)
            dirxn = 1;
        else
            dirxn = -1;
    }

    cout << ans << '\n';
    return 0;
}