class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
       int ROWS = heights.size();
        int COLS = heights[0].size();

        std::priority_queue<
            std::pair<int, std::pair<int, int>>, 
            std::vector<std::pair<int, std::pair<int, int>>>, 
            std::greater<std::pair<int, std::pair<int, int>>>
        > minheap;
        std::vector<std::vector<bool>> visited(ROWS, vector<bool>(COLS, false));

        minheap.push({0, {0, 0}});

        std::vector<std::pair<int, int>> directions{{1,0}, {0,1}, {-1,0}, {0,-1}};

        while (!minheap.empty()){
            //pop from minheap
            auto [diff, coords] = minheap.top();
            auto [r, c] = coords;
            minheap.pop();

            //if we have duplicates 
            if (visited[r][c] == true) continue;
            visited[r][c] = true;

            //if new direction is target return diff
            if (r == ROWS - 1 && c == COLS - 1){
                return diff;
            }
            
            //find its directions
            for (auto& [dr , dc] : directions){
                int new_r = r + dr;
                int new_c = c + dc;

                //if new direction is out of bounds or in visited
                if (new_r < 0 || new_c < 0 || new_r >= ROWS || new_c >= COLS || visited[new_r][new_c] == true){
                    continue;
                }
                //get the max difference and keep it moving along
                int new_diff = std::abs(heights[r][c] - heights[new_r][new_c]);
                int max_diff = std::max(diff, new_diff);
                minheap.push({max_diff, {new_r, new_c}});

            }

        }
        return 0;
    } 
};