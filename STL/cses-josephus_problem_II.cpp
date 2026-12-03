#include <iostream>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

template <typename T>
using ordered_set = tree<
    T,
    null_type,
    less<T>,
    rb_tree_tag,
    tree_order_statistics_node_update
>;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, k;
    if (!(cin >> n >> k)) return 0;

    ordered_set<int> criancas;
    for (int i = 1; i <= n; ++i) {
        criancas.insert(i);
    }

    long long pos = 0;
    while (!criancas.empty()) {
        long long rem = static_cast<long long>(criancas.size());
        pos = (pos + k) % rem;

        auto it = criancas.find_by_order(pos);
        cout << *it << (rem == 1 ? '\n' : ' ');
        criancas.erase(it);
    }

    return 0;
}