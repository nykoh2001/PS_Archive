#include <bits/stdc++.h>
using namespace std;

int N;
vector<string> candy_board;

int longest() {
    int best = 1;
    for (int i = 0; i < N; i++) {
        int row = 1, col = 1;
        for (int j = 0; j < N - 1; j++) {
            if (candy_board[i][j] == candy_board[i][j + 1]) row++;
            else
                row = 1;

            if (candy_board[j][i] == candy_board[j + 1][i]) col++;
            else
                col = 1;
            best = max({best, row, col});
        }
    }
    return best;
}

int main() {
    int max_consecutive = 0;
    string candy_row;

    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> candy_row;
        candy_board.push_back(candy_row);
    }

    for (int i = 0; i < N; i ++) {
        for (int j = 0; j < N; j++) {
            if (j < N - 1) {
                swap(candy_board[i][j], candy_board[i][j + 1]);
                max_consecutive = max(max_consecutive, longest());
                swap(candy_board[i][j], candy_board[i][j + 1]);
            }
            if (i < N - 1) {
                swap(candy_board[i][j], candy_board[i + 1][j]);
                max_consecutive = max(max_consecutive, longest());
                swap(candy_board[i][j], candy_board[i + 1][j]);
            }
            if (i > 0) {
                swap(candy_board[i][j], candy_board[i - 1][j]);
                max_consecutive = max(max_consecutive, longest());
                swap(candy_board[i][j], candy_board[i - 1][j]);
            }
            if (max_consecutive == N) break;
        }
        if (max_consecutive == N) break;
    }
    cout << max_consecutive << endl;

    return 0;
}
