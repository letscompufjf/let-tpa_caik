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
    int n; cin >> n;
    vector<long long> v(n);

    for (int i = 0; i < n; i ++) cin >> v[i];

    int best = 0, left = 0;

    while(left < n)
    {
        int right = left;

        while(right < n && v[right] == v[left])
            ++ right;

        best = max(best, right - left);

        left = right;
    }

    cout << best << endl;
    
    return(0);
}