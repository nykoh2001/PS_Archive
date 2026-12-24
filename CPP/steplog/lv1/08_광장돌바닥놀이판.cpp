#include <bits/stdc++.h>
using namespace std;

int N, M;
vector<string> board;

int main() {
    int min_changes = INT_MAX;
    char default_tile;
    bool is_default_tile;
    string row;

    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        cin >> row;
        board.push_back(row);
    }

    for (int i = 0; i <= N - 8; i++) {
        for (int j = 0; j <= M - 8; j++) {
            int b_changes = 0, w_changes = 0;
            for (int r = i; r < i + 8; r++) {
                for (int c = j; c < j + 8; c++) {
                    is_default_tile = (r - i + c - j) % 2 == 0;

                    // default tile == 'W'
                    if (is_default_tile && board[r][c] != 'W') {
                        w_changes++;
                    } else if (!is_default_tile && board[r][c] == 'W') {
                        w_changes++;
                    }

                    // default tile == 'B'
                    if (is_default_tile && board[r][c] != 'B') {
                        b_changes++;
                    } else if (!is_default_tile && board[r][c] == 'B') {
                        b_changes++;
                    }
                }
            }
            min_changes = min(min(min_changes, w_changes), b_changes);
        }
    }
    cout << min_changes << endl;

    return 0;
}
