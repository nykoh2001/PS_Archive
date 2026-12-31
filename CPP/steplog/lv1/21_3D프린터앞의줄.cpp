#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, duration, total_duration = 0;
    vector<int> durations;

    cin >> N;
    durations.reserve(N);

    for (int i = 0; i < N; i++) {
        cin >> duration;
        durations.push_back(duration);
    }

    sort(durations.begin(), durations.end(), greater<int>());

    for (int i = N; i > 0; i--) total_duration += durations[i - 1] * i;

    cout << total_duration;

    return 0;
}
