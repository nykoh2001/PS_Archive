#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, xi, yi;
    vector<pair<int, int>> pos;

    cin >> N;
    pos.reserve(N);

    for (int i = 0; i < N; i++) {
        cin >> xi >> yi;
        pos.push_back(make_pair(xi, yi));
    }
    sort(pos.begin(), pos.end());
    
    for (pair<int, int> p : pos) cout << p.first << " " << p.second << endl;

    return 0;
}
