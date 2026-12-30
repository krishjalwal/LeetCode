// Last updated: 12/30/2026, 5:18:38 PM
1class Solution {
2public:
3    vector<int> applyOperations(vector<int>& nums) {
4        
5        for(int i = 0 ; i < nums.size()-1 ; i++)
6        {
7            if(nums[i]==nums[i+1])
8            {
9                nums[i] = nums[i]*2;
10                nums[i+1] = 0;
11            }
12        }
13
14        int store = 0;
15
16        for(int i = 0 ; i < nums.size() ; i++)
17        {
18            if(nums[i]!=0)
19            {
20                swap(nums[i],nums[store]);
21                store++;
22            }
23        }
24
25        return nums;
26    }
27};