// Last updated: 12/27/2026, 6:26:39 PM
1
2class Solution {
3public:
4    int maxEqualRowsAfterFlips(vector<vector<int>>& matrix) {
5
6        unordered_map<string, int> mp;
7
8        int ans = 0;
9
10        for(auto &row : matrix)
11        {
12            // Step 1: Make a copy of the row
13            vector<int> temp = row;
14
15            // Step 2: If first element is 1, take complement
16            if(row[0] == 1)
17            {
18                for(int j = 0; j < temp.size(); j++)
19                {
20                    if(temp[j] == 0)
21                        temp[j] = 1;
22                    else
23                        temp[j] = 0;
24                }
25            }
26
27            // Step 3: Convert the normalized row into a string
28            string s = "";
29
30            for(int j = 0; j < temp.size(); j++)
31            {
32                s += to_string(temp[j]);
33            }
34
35            // Step 4: Insert into map
36            mp[s]++;
37
38            // Step 5: Update maximum frequency
39            ans = max(ans, mp[s]);
40        }
41
42        return ans;
43    }
44};
45