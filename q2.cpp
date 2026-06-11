#include <iostream>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        string s1;
        cin >> s1;
        string s2;
        cin >> s2;
        string ans = "";
        int len = min(s1.length(), s2.length());

        for (int i = 0; i < len; i++) {
            if (s1[i] == s2[i]) {
                ans += s1[i];
            }
            else{
                break;
            }
        }
        cout << ans;
        cout << endl;
    }
    return 0;
}