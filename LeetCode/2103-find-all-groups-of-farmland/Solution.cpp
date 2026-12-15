class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int n = land.size();
        int m = land[0].size();

        vector<vector<int>> vis(n, vector<int>(m, 0));
        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (land[i][j] == 1 && !vis[i][j]) {

                    queue<pair<int,int>> q;
                    vector<int> temp;
                    temp.push_back(i);
                    temp.push_back(j);

                    int max_row = i;
                    int max_col = j;
                    q.push({i,j});

                    while(!q.empty()){
                        int r = q.front().first;
                        int c = q.front().second;
                        q.pop();

                        max_row = max(max_row,r);
                        max_col = max(max_col,c);

                        if(r+1<n && land[r+1][c]==1 && !vis[r+1][c]){
                            vis[r+1][c] = 1;
                            q.push({r+1,c});
                        }
                        if(c+1<m &&  land[r][c+1]==1 && !vis[r][c+1]){
                            vis[r][c+1] = 1;
                            q.push({r,c+1});
                        }
                    }

                    temp.push_back(max_row);
                    temp.push_back(max_col);

                    ans.push_back(temp);
                }
            }
        }

        return ans;
    }
};