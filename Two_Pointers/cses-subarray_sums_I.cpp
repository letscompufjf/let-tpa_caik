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

    for(ll& i : a) cin >> i;

    long long sum = 0, ans = 0;
    int esq = 0;

    for(int dir = 0; dir < n; dir ++)
    {
        sum += a[dir];

        while (sum > x && esq <= dir)
            sum -= a[esq ++];

        if (sum == x)
            ans ++;
    }

    cout << ans << endl;

    return (0);
}