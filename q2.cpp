#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int m, n;
        cin >> m >> n;

        int ans = m;

        for (int i = 0; i <= n; i++) {

            int d = n - 3 * i;
            int l = n - i - d;

            if (d >= 0 && l >= 0) {
                ans = min(ans, l);
            }
        }

        cout << ans << endl;
    }

    return 0;
}