#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    bool generator_exists = false;
    cin >> N;

    for (int i = 1; i < N; i++) {
        // cout << "i: " << i << endl;
        int number = i, sum = i;
        while (number > 0) {
            sum += number % 10;
            number /= 10;
        }
        // cout << "sum: " << sum << endl;
        if (sum == N) {
            cout << i;
            generator_exists = true;
            break;
        }
    }
    if (!generator_exists) cout << 0;

    return 0;
}
