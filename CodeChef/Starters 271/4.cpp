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
        int n;
        cin >> n;
        
        vi v(n, 0);
        vi votes(n+1, 0);
        
        f0(i, n) cin >> v[i];
        
        int max_votes = 0;
        f0(i, n) 
        {
            votes[v[i]]++;
            max_votes = max(max_votes, votes[v[i]]);
        }
        
        
        auto it = count(all(votes), max_votes);
        
        if(it == 1) cout << 1 << endl;
        else if(it >= 3) cout << 0 << endl;
        else
        {
            
            vi winner;
            f0(i, n+1) 
            {
                if(votes[i] == max_votes) winner.pb(i);
            }
            
            int ans = 0;
            if(v[winner[0] - 1] == winner[1]) ans++;
            if(v[winner[1] - 1] == winner[0]) ans++;
            cout << ans << endl;
        }
    }
  

    return 0;
}
