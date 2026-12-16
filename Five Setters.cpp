#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n, s;
    if (cin >> n >> s) {
        cout << max(0, s - 4 * n) << "\n";
    }
    return 0;
}
