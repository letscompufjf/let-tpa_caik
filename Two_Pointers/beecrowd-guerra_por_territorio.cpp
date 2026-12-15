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
    vector<int> a(n);

    for(int i = 0; i < n; i ++) cin >> a[i];

    int l = 0, r = n - 1;
    int aL = a[l], aR = a[r];

    while(l + 1 < r)
        if(aL <= aR)
            aL += a[++ l];
        else
            aR += a[-- r];

    cout << l + 1 << endl;
    
    return(0);
}