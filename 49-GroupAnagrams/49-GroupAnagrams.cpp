// Last updated: 12/18/2026, 11:18:37 AM
1class Solution {
2public:
3    vector<vector<string>> groupAnagrams(vector<string>& strs) {
4        vector<vector<string>>res;
5
6        unordered_map<string,vector<string>> mp;
7
8        for(auto &i : strs)
9        {
10            string key = i;
11            sort(key.begin(),key.end());
12            mp[key].push_back(i);
13        }
14
15        for(auto &it : mp)
16        {
17            res.push_back(it.second);
18        }
19
20        return res;
21    }
22};