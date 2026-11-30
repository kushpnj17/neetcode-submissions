class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(color == image[sr][sc]) return image;
        vector<int> x = {-1,1,0,0};
        vector<int> y = {0,0,-1,1};
        int n = image.size();
        int m = image[0].size();

        int og = image[sr][sc];
        queue<pair<int, int>> q;
        // vector<vector<int>> visited(n, vector<int>(m,0));
        q.push({sr,sc});
        image[sr][sc] = color;
        // visited[sr][sc] = 1;

        while(!q.empty()){
            auto p = q.front(); q.pop();

            for(int k = 0; k < 4; k++){
                int r = x[k] + p.first;
                int c = y[k] + p.second;

                if(r<n && r>=0 && c<m && c>=0 && image[r][c] == og) {
                    q.push({r,c});
                    image[r][c] = color;
                    // visited[r][c] = 1;
                }
            }
        }

        return image;
    }
};