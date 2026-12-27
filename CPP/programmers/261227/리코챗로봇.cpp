#include <iostream>
#include <format>
#include <string>
#include <vector>
#include <map>
#include <queue>
#include <algorithm>

using namespace std;

typedef struct _coord {
    int r, c;
} coord;

map<int, vector<int>> r_obstacles;
map<int, vector<int>> c_obstacles;

int solution(vector<string> board) {
    int r_range = board.size(), c_range = board[0].size();
    coord R_pos, G_pos;
    queue<coord> cells_to_visit;
    vector<vector<int>> distance;
    
    for (int r = 0; r < r_range; r++) {
        distance.push_back(vector<int>());
        r_obstacles[r].push_back(-1);
        r_obstacles[r].push_back(c_range);
        
        for (int c = 0; c < c_range; c++) {
            distance[r].push_back(-1);
            if (board[r][c] == 'R') R_pos = (coord){r, c};
            else if (board[r][c] == 'G') G_pos = (coord){r, c};
            else if (board[r][c] == 'D') {
                r_obstacles[r].push_back(c);
                c_obstacles[c].push_back(r);
            }
        }
    }
    for (int c = 0; c < c_range; c++){
        c_obstacles[c].push_back(-1);
        c_obstacles[c].push_back(r_range);
    }
    for (auto& [r, obs]: r_obstacles) {
        sort(obs.begin(), obs.end());
    }
    for (auto& [c, obs]: c_obstacles) {
        sort(obs.begin(), obs.end());
    }
    
    distance[R_pos.r][R_pos.c] = 0;
    cells_to_visit.push(R_pos);
    while (!cells_to_visit.empty()) {
        coord curr_cell = cells_to_visit.front();
        cells_to_visit.pop();
        
        // for (vector<int> row: distance) {
        //     for (int dist: row) {
        //         cout << format("{:>3}", dist) << " ";
        //     }
        //     cout << endl;
        // }
        // cout << endl;
        
        vector<int> row_obs = r_obstacles[curr_cell.r];
        vector<int> col_obs = c_obstacles[curr_cell.c];
        int new_c, new_r;
        
        auto r_it = lower_bound(row_obs.begin(), row_obs.end(), curr_cell.c);
        int c_idx = r_it - row_obs.begin();
        // left
        new_c = row_obs[c_idx - 1] + 1;
        if (distance[curr_cell.r][new_c] < 0) {
            cells_to_visit.push((coord){curr_cell.r, new_c});
            distance[curr_cell.r][new_c] = distance[curr_cell.r][curr_cell.c] + 1;
            if (curr_cell.r == G_pos.r && new_c == G_pos.c)
                return distance[G_pos.r][G_pos.c];
        }
        // right
        new_c = row_obs[c_idx] - 1;
        if (distance[curr_cell.r][new_c] < 0) {
            cells_to_visit.push((coord){curr_cell.r, new_c});
            distance[curr_cell.r][new_c] = distance[curr_cell.r][curr_cell.c] + 1;
            if (curr_cell.r == G_pos.r && new_c == G_pos.c)
                return distance[G_pos.r][G_pos.c];
        }
        
        auto c_it = lower_bound(col_obs.begin(), col_obs.end(), curr_cell.r);
        int r_idx = c_it - col_obs.begin();
        // up
        new_r = col_obs[r_idx - 1] + 1;
        if (distance[new_r][curr_cell.c] < 0) {
            cells_to_visit.push((coord){new_r, curr_cell.c});
            distance[new_r][curr_cell.c] = distance[curr_cell.r][curr_cell.c] + 1;
            if (new_r == G_pos.r && curr_cell.c == G_pos.c)
                return distance[G_pos.r][G_pos.c];
        }
        // down
        new_r = col_obs[r_idx] - 1;
        if (distance[new_r][curr_cell.c] < 0) {
            cells_to_visit.push((coord){new_r, curr_cell.c});
            distance[new_r][curr_cell.c] = distance[curr_cell.r][curr_cell.c] + 1;
            if (new_r == G_pos.r && curr_cell.c == G_pos.c)
                return distance[G_pos.r][G_pos.c];
        }
    }
    return distance[G_pos.r][G_pos.c];
}
