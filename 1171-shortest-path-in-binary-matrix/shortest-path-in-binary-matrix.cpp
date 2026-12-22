class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<int>> dist(n, vector<int>(n, -1));
        vector<pair<int, int>> traversal = {{0, 1},  {0, -1}, {1, 0},
                                            {1, 1},  {1, -1}, {-1, 0},
                                            {-1, 1}, {-1, -1}};
        dist[0][0] = 1;
        if(grid[0][0]==1){
            return -1;
        }
        queue<pair<int, int>> q;
        q.push({0, 0});

        while (!q.empty()) {

            auto [curr_x, curr_y] = q.front();
            q.pop();

            for (auto& it : traversal) {
                int i = curr_x + it.first;
                int j = curr_y + it.second;

                if (i >= 0 && i < n && j >= 0 && j < n && dist[i][j] == -1 && grid[i][j]==0) {
                    dist[i][j] = dist[curr_x][curr_y] + 1;
                    q.push({i, j});
                }
            }
        }

        return dist[n - 1][n - 1];
    }
};