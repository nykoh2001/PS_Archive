#include <bits/stdc++.h>
using namespace std;

// 1/2 * (N-1) * N
typedef struct _big {
    int weight, height, idx;
} big;

int compare(const big& b1, const big& b2) {
    if (b1.weight > b2.weight && b1.height > b2.height) return 1;
    if (b1.weight < b2.weight && b1.height < b2.height) return -1;
    return 0;
}

int main() {
    int N;
    int weight, height;
    vector<big> people;
    int rank[50];
    fill(rank, rank + 50, 1);

    cin >> N;

    people.reserve(N);

    for (int i = 0; i < N; i++) {
        cin >> weight >> height;
        big curr = (big){weight, height, i};
        for (big cmp: people) {
            int curr_bigger = compare(curr, cmp);
            if (curr_bigger > 0) rank[cmp.idx]++;
            if (curr_bigger < 0) rank[curr.idx]++;
        }
        people.push_back(curr);
    }

    for (int i = 0; i < N; i++) cout << rank[i] << " ";

    return 0;
}
