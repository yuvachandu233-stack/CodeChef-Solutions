#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k, m;
        cin >> n >> k >> m;

        int capacity = k * m;

        int bags = (n + capacity - 1) / capacity;

        cout << bags << endl;
    }

    return 0;
}