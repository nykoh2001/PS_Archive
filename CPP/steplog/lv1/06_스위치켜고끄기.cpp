#include <bits/stdc++.h>
#include <vector>
using namespace std;

/*
- 남학생: 받은 번호의 배수인 스위치 모두 토글
- 여학생: 받은 번호 기준으로 양 옆 대칭인 최대 구간 모두 토글
*/

int main() {
    int N, student_count, gender, number;
    int l_point, r_point;
    vector<int> switches;

    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> number;
        switches.push_back(number);
    }

    cin >> student_count;
    for (int i = 0; i < student_count; i++) {
        cin >> gender >> number;

        if (gender == 1) {
            for (int idx = number; idx <= N; idx += number) switches[idx - 1] = 1 - switches[idx - 1];
            // for (int swtch : switches) cout << swtch << " ";
            // cout << endl;
            continue;
        }
        switches[number - 1] = 1 - switches[number - 1];

        l_point = number - 2;
        r_point = number;
        while (l_point >= 0 && r_point < N) {
            if (switches[l_point] != switches[r_point]) break;
            switches[l_point--] = 1 - switches[l_point];
            switches[r_point++] = 1 - switches[r_point];
        }
        // for (int swtch : switches) cout << swtch << " ";
        // cout << endl;
    }

    for (int i = 0; i < switches.size(); i++) {
        if (i > 0 && i % 20 == 0) cout << endl;
        cout << switches[i] << " ";
    }

    return 0;
}
