#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, M;
    string input;
    map<int, string> num_to_name;
    map<string, int> name_to_num;

    cin >> N >> M;
    for (int i = 1; i <= N; i++) {
        cin >> input;
        num_to_name[i] = input;
        name_to_num[input] = i;
    }

    for (int i = 0; i < M; i++) {
        cin >> input;
        if (input[0] < '0' || input[0] > '9') cout << name_to_num[input] << endl;
        else cout << num_to_name[stoi(input)] << endl;
    }

    return 0;
}
