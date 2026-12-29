#include <bits/stdc++.h>
using namespace std;

#define vec(type, name) vector<type> name
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define acc(x) accumulate((x).begin(), (x).end(), 0)
#define pb push_back
#define f0(i, n) for(int i = 0; i < (n); i++)
#define f1(i, n) for(int i = 1; i < (n); i++)
#define fx(i, x, n) for(int i = (x); i < (n); i++)

using ll = long long;
using mi = map<int, int>;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int,int>;

void rotateRight(vector <int> &a)
{
    int n = sz(a);
    int last = a[n-1];

    for(int i = n - 1; i > 0; i--)
    {
        a[i] = a[i-1];
    }

    a[0] = last;
}

int maxMatch(vector <int> &a, vi &b)
{
    int cnt = 0;
    f0(i, a.size())
    {
        if(a[i] == b[i]) cnt++;
    }

    return cnt;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vi a(n);
    vi b(n);
    f0(i, n) cin >> a[i];
    f0(i, n) cin >> b[i];

    int ans = 0;
    f0(i, n)
    {
        ans = max(maxMatch(a, b), ans);
        rotateRight(b);
    }
    
    cout << ans << endl;
    return 0;
}