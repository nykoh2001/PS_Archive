#include <bits/stdc++.h>
#define ROW_COL_RANGE 5

using namespace std;

typedef struct _coord {
    int r;
    int c;
} coord;

map<int, coord> board;
int col[ROW_COL_RANGE], row[ROW_COL_RANGE];
int increasing_diag = 0, decreasing_diag = 0;

int line_count = 0;

int main() {
    int num;
    for (int r = 0; r < ROW_COL_RANGE; r++) {
        for (int c = 0; c < ROW_COL_RANGE; c++) {
            cin >> num;
            board[num] = (coord){r, c};
        }
    }

    for (int r = 0; r < ROW_COL_RANGE; r++) {
        for (int c = 0; c < ROW_COL_RANGE; c++) {
            cin >> num;
            coord r_c = board[num];

            if (++row[r_c.r] == ROW_COL_RANGE) line_count++;
            if (++col[r_c.c] == ROW_COL_RANGE) line_count++;
            if (r_c.r == r_c.c && ++decreasing_diag == ROW_COL_RANGE) line_count++;
            if (r_c.r + r_c.c == ROW_COL_RANGE - 1 && ++increasing_diag == ROW_COL_RANGE) line_count++;

            if (line_count >= 3) {
                // cout << "r: " << r << endl;
                // cout << "c: " << c << endl;
                cout << ROW_COL_RANGE * r + c + 1;
                return 0;
            }
        }
    }
    
    return 0;
}
