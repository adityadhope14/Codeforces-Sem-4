#include <iostream>
#include <algorithm>
using namespace std;

void solve() {
    long long n;
    cin >> n;
    if (n >= 0) {
        cout << n << "\n";
        return;
    }
    long long dropLast = n / 10;
    long long dropSecondLast = (n / 100) * 10 + (n % 10);
    cout << max(dropLast, dropSecondLast) << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}