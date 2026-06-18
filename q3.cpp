#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        long long K;
        cin >> n >> K;

        vector<long long> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {

                long long fans = 0;

                for (int k = 0; k < n; k++) {
                    if (k == i || k == j)
                        fans += a[k];
                    else
                        fans += a[k] / 2;
                }

                if (fans > K)
                    ans++;
            }
        }

        cout << ans << endl;
    }

    return 0;
}