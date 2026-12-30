#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, box;
    int boxes[10001] = {0,};

    cin >> N;

    for (int i =0 ; i < N; i++) {
        cin >> box;
        boxes[box]++;
    }

    for (int i = 0; i < 10001; i++) 
        if (boxes[i] > 0)
            for (int j = 0; j < boxes[i]; j++) cout << i << '\n';

    return 0;
}
