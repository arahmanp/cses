#include <ios>
#include <iostream>
#include <set>
#include <vector>

using ll = long long;

const int M = 1e9 + 7;

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int n;
    std::cin >> n;

    std::vector<int> x(n);
    for(int i = 0; i < n; i++) std::cin >> x[i];

    std::multiset<int> seen;

    std::vector<ll> count_subsequences(n + 1);
    ll counter = 1;
    for(int i = 0; i <= n; i++) {
        count_subsequences[i] = (counter - 1) % M;
        counter *= 2;
        counter %= M;
    }

    ll total = 1;

    seen.insert(x[0]);

    for(int i = 1; i < n; i++) {
        if(!seen.contains(x[i])) {
            total += total + 1;
        } else {
            total += count_subsequences[i - seen.count(x[i])] + 1;
        }

        seen.insert(x[i]);

        total %= M;
    }

    std::cout << total << '\n';
}