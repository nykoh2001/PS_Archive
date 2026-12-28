#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, M, number;
    set<int> supervision;

    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> number;
        supervision.insert(number);
    }

    cin >> M;
    for (int i = 0; i < M; i++) {
        cin >> number;
        cout << (int)(supervision.find(number) != supervision.end()) << " ";
    }

    return 0;
}
