#include <bits/stdc++.h>

using namespace std;

#define _ ios_base::sync_with_stdio(0); cin.tie(0);
#define endl '\n'
#define f first
#define s second
#define pb push_back

typedef long long ll;
typedef pair<int, int> ii;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fll;

int main()
{ _
    int n; ll x; cin >> n >> x;

    vector<ll> a(n);

    for(ll& p : a) cin >> p;

    sort(a.begin(), a.end());

    int g = 0;
    int l = 0, r = n - 1;
    
    while(l <= r)
    {
        if(l < r && a[l] + a[r] > x)
        {
            l ++;
        }

        g ++;
        r --;
    }

    cout << g << endl;

    return(0);
}