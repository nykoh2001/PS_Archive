#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, M, card, closest_number = INT_MIN;
    int cards[100];

    cin >> N >> M;

    for (int i = 0; i < N; i++) {
        cin >> card;
        cards[i] = card;
    }

    for (int i = 0; i < N - 2; i++) {
        for (int j = i + 1; j < N - 1; j++) {
            for (int k = j + 1; k < N; k++) {
                int sum = cards[i] + cards[j] + cards[k];
                if (sum <= M && sum > closest_number) closest_number = sum;
            }
        }
    }

    cout << closest_number;

    return 0;
}
