
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    unordered_map<string, int> freq;

    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        freq[s]++;
    }

    int q;
    cin >> q;

    for (int i = 0; i < q; i++) {
        string query;
        cin >> query;

        cout << freq[query] << endl;
    }

    return 0;
}
