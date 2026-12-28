#include <string>
#include <vector>
#include <queue>

using namespace std;

typedef struct _coord {
    int r;
    int c;
} coord;

int solution(vector<string> board) {
    int r_range = board.size(), c_range = board[0].size();
    coord R_pos, G_pos;
    queue<coord> cells_to_visit;
    
    vector<vector<int>> distance;
    coord DR_DC[4] = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
    
    for (int r = 0; r < r_range; r++) {
        distance.push_back(vector<int>());
        for (int c = 0; c < c_range; c++) {
            distance[r].push_back(-1);
            
            if (board[r][c] == 'R') {
                R_pos.r = r;
                R_pos.c = c;
            }
            if (board[r][c] == 'G') {
                G_pos.r = r;
                G_pos.c = c;
            }      
        }
    }
    
    cells_to_visit.push(R_pos);
    distance[R_pos.r][R_pos.c] = 0;
    
    auto can_go = [&](int new_r, int new_c) {
        return (
            new_r >= 0 
            && new_r < r_range 
            && new_c >= 0 
            && new_c < c_range 
            && board[new_r][new_c] != 'D'
        );
    };
    
    while (!cells_to_visit.empty()) {
        coord curr = cells_to_visit.front();
        cells_to_visit.pop();
        
        for (coord dr_dc: DR_DC) {
            int new_r = curr.r;
            int new_c = curr.c;
            
            while (can_go(new_r + dr_dc.r, new_c + dr_dc.c)) {
                new_r += dr_dc.r;
                new_c += dr_dc.c;
            }
            
            if (distance[new_r][new_c] >= 0) continue;
            
            distance[new_r][new_c] = distance[curr.r][curr.c] + 1;
            cells_to_visit.push({new_r, new_c});
            if (new_r == G_pos.r && new_c == G_pos.c) 
                return distance[G_pos.r][G_pos.c];
        }
    }
    return distance[G_pos.r][G_pos.c];
}
