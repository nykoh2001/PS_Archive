#include <bits/stdc++.h>
#include <set>

using namespace std;

int main() {
    int N, count = 0;
    string token;

    cin >> N;

    for (int i = 0; i < N; i++) {
        set<char> char_set;
        bool is_aligned = true;

        cin >> token;
        int length_token = token.length();
        if (length_token <= 1) {
            count++;
            continue;
        }

        for (int l = 0; l < length_token - 1; l++) {
            char_set.insert(token[l]);
            if (token[l] == token[l + 1]) continue;
            if (char_set.count(token[l+1])) {
                is_aligned = false;
                break;
            }
        }

        if (is_aligned) count++;
    }
    cout << count << endl;

    return 0;
}
