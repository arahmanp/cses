#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    queue<int> q;

    for(int i = 1; i <= n; i++) q.push(i);

    while(!q.empty()) {
        int front = q.front();
        q.pop();
        q.push(front);

        cout << q.front() << ' ';
        q.pop();
    }

    cout << '\n';
}
