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

bool subsequente(const string& s, const string& r)
{
    int i = 0, j = 0;

    while(i < (int)s.size() && j < (int)r.size())
    {
        if(s[i] == r[j])
            ++j;
        ++i;
    }

    return j == (int)r.size();
}

int main()
{ _
    int n; cin >> n;

    while(n --)
    {
        string s; cin >> s;
        int q; cin >> q;

        while(q --)
        {
            string r; cin >> r;

            if(subsequente(s, r))
                cout << "Yes" << endl;
            else
                cout << "No" << endl;
        }
    }

    return(0);
}