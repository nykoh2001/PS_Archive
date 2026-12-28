#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, M;
    string input; 

    cin >> N >> M;

    // opti.: num_to_name as a vector - (-40ms)
    vector<string> num_to_name(N + 1);
    map<string, int> name_to_num;
    for (int i = 1; i <= N; i++) {
        cin >> input;
        num_to_name[i] = input;
        name_to_num[input] = i;
    }

    for (int i = 0; i < M; i++) {
        cin >> input;
        // refact: use `isdigit` to judge if it is integer
        /*
            all_of(input.begin(), input.end(), [](unsigned char c) { return isdigit(c); });
        */
        if (isdigit(static_cast<unsigned char>(input[0]))) 
            cout << num_to_name[stoi(input)] << endl;
        else
            cout << name_to_num[input] << endl;
    }

    return 0;
}
