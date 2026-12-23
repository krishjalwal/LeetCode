// Last updated: 12/23/2026, 11:56:47 PM
1class Solution {
2public:
3    int longestPalindrome(string s) {
4        unordered_map<char,int> mp;
5
6        for(auto &i : s)
7        {
8            mp[i]++;
9        }
10
11        int maxi = 0;
12        int cnt = 0;
13
14        for(auto &i : mp)
15        {
16            if(i.second % 2 != 0 )
17            {
18                cnt += i.second - 1;
19            }
20            else if(i.second % 2==0)
21            {
22                cnt += i.second;
23            }
24        }
25
26        for(auto &i : mp)
27        {
28            if(i.second % 2 != 0 && i.second > maxi)
29            {
30                maxi = i.second;
31            }
32        }
33
34        if(maxi)
35        {
36            cnt++;
37        }
38
39        return cnt;
40    }
41};