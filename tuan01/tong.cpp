#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n) || n <= 0) return 0;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    long long tong = 0;
    long long maxv = a[0];

    for (int i = 0; i < n; ++i) {
        tong += a[i];
        if (a[i] > maxv) {
            maxv = a[i];
        }
    }

    cout << tong << " " << maxv << "\n";
    return 0;
}

