// Last updated: 12/27/2026, 12:47:07 PM
1class Solution {
2public:
3    bool isValidSudoku(vector<vector<char>>& b) {
4
5        unordered_map<int,int>mp;
6        bool flag = true;
7
8        for(int i = 0 ; i < 9 ; i++)
9        {
10            for(int j = 0 ; j < 9 ; j++)
11            {
12                mp[b[i][j]]++;
13            }
14
15            for(auto &it : mp)
16            {
17                if(it.second > 1 && it.first != '.')
18                {
19                    return false;
20                }
21            }
22            mp.clear();
23        }
24
25        for(int i = 0 ; i < 9 ; i++)
26        {
27            for(int j = 0 ; j < 9 ; j++)
28            {
29                mp[b[j][i]]++;
30            }
31
32            for(auto &it : mp)
33            {
34                if(it.second > 1 && it.first != '.')
35                {
36                    return false;
37                }
38            }
39            mp.clear();
40        }
41
42        for(int i = 0 ; i < 9 ; i = i + 3)
43        {
44            for(int j = 0 ; j < 9 ; j = j + 3)
45            {
46                for(int k = i ; k < i + 3 ; k++)
47                {
48                    for(int l = j ; l < j + 3; l++)
49                    {
50                        mp[b[k][l]]++;
51                    }
52                }
53                for(auto &it : mp)
54                {
55                    if(it.second > 1 && it.first != '.')
56                    {
57                        return false;
58                    }
59                }
60                mp.clear();
61            }
62        }
63        return true;
64    }
65};