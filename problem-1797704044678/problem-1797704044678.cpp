// Last updated: 12/19/2026, 11:44:04 PM
1class Solution {
2public:
3    int subarraySum(vector<int>& nums, int k) {
4        unordered_map<int,int>mp;
5        mp[0] = 1;
6        int sum = 0; int cnt = 0;
7
8        for(int i = 0 ; i < nums.size() ; i++)
9        {
10            sum += nums[i];
11            if(mp.find(sum-k)!=mp.end())
12            {
13                cnt += mp[sum-k];
14                mp[sum]++;
15            }
16            else
17            {
18                mp[sum]++;
19            }
20        }
21
22        return cnt;
23    }
24};