#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, price, coin;
    int coins[10];
    int required_coins = 0;

    cin >> N >> price;
    for (int i = 0; i < N; i++) {
        cin >> coin;
        coins[i] = coin;
    }

    for (int i = N - 1; i >= 0; i--) {
        int coins_to_add = price / coins[i];
        required_coins += coins_to_add;
        price -= coins_to_add * coins[i];
    }

    cout << required_coins;

    return 0;
}
