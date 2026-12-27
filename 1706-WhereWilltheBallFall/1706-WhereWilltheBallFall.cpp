// Last updated: 12/27/2026, 7:26:13 PM
1class Solution {
2public:
3    vector<int> findBall(vector<vector<int>>& grid) {
4
5        int m = grid.size();
6        int n = grid[0].size();
7        vector<int> ans(n,0);
8
9        for(int ball = 0 ; ball < n ; ball++)
10        {
11            int row = 0;
12            int col = ball;
13
14            while(row < m && col < n)
15            {
16                if(grid[row][col]==1) //right
17                {
18                    if(col+1 == n || grid[row][col+1] == -1)
19                    {
20                        ans[ball] = -1;
21                        break;
22                    }
23                    row++;
24                    col++;
25                    if(row == m)
26                    {
27                        ans[ball] = col;
28                    }
29
30                    
31                }
32
33                else
34                {
35                    if(col-1 == -1 || grid[row][col-1] == 1)
36                    {
37                        ans[ball] = -1;
38                        break;
39                    }
40                    row++;
41                    col--;
42                    if(row == m)
43                    {
44                        ans[ball] = col;
45                    }
46                }
47            }
48        }
49        return ans;
50    }
51};