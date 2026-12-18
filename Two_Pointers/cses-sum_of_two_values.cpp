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

    vector<pair<ll, int>> a(n);

    for (int i = 0; i < n; i ++) 
    {
        cin >> a[i].first; a[i].second = i + 1;  
    }

    sort(a.begin(), a.end());

    int l = 0, r = n - 1;
    bool ok = 0;

    while (l < r) 
    {
        ll soma = a[l].first + a[r].first;

        if (soma == x) 
        {
            ok = 1;

            break;
        } 
        else if (soma < x)
            l++;
        else
            r--;
    }

    cout << (ok ? to_string(a[l].second) + " " + to_string(a[r].second) : "IMPOSSIBLE") << endl;

    return (0);
}
