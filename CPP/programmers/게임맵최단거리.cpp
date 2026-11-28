#include<vector>
#include <iostream>
#include <queue>

using namespace std;

typedef struct _coord {
    int x;
    int y;
} coord;

int solution(vector<vector<int> > maps)
{
    int N = maps.size();
    int M = maps[0].size();
    
    queue<coord> cells_to_visit;
    cells_to_visit.push({0,0});
    maps[0][0] = 2;
    
    coord DX_DY[4] = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    
    while (!cells_to_visit.empty()) {
        coord curr_cell = cells_to_visit.front();
        cells_to_visit.pop();
        
        int curr_x = curr_cell.x;
        int curr_y = curr_cell.y;
        
        // cout << "Curr cell: " << curr_cell.x << " , " << curr_cell.y << endl;
        
        for (coord dx_dy: DX_DY) {
            int new_x = curr_x + dx_dy.x;
            int new_y = curr_y + dx_dy.y;
            
            if (new_x >= N || new_x < 0 || new_y >= M || new_y < 0 || maps[new_x][new_y] != 1) continue;
            
            cells_to_visit.push({new_x, new_y});
            maps[new_x][new_y] = maps[curr_x][curr_y] + 1;
            
            if (new_x == N - 1 && new_y == M - 1) return maps[new_x][new_y] - 1;
        }
    }
    
    return -1;
}