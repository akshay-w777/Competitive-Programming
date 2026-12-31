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

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while(t--)
    {
        int n, m, k;
        cin >> n >> m >> k;
        
        vector <string> v(n);
        f0(i, n) cin >> v[i];
        
        vi marks(n, 0);
        int passing = 0;
        f0(i, n)
        {
            auto it = count(all(v[i]), '1');
            marks[i] = it;
            if(it >= k) passing++;
        }
        
        int maxi = 0;
        for(int i = 0; i < m; i++)
        {
            int val = 0;
            for(int j = 0; j < n; j++)
            {
                if(v[j][i] == '0' && marks[j] == k - 1) val++;
            }
            maxi = max(maxi, val);
        }
        
        cout << passing + maxi << endl;
        
    }
  

    return 0;
}
