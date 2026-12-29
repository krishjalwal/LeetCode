// Last updated: 12/29/2026, 5:40:17 PM
1class Solution {
2public:
3    string largestNumber(vector<int>& nums) {
4
5        int n = nums.size();
6
7        for(int i = 0; i < n; i++)
8        {
9            int maxi = i;
10
11            for(int j = i + 1; j < n; j++)
12            {
13                string a = to_string(nums[maxi]);
14                string b = to_string(nums[j]);
15
16                if(b + a > a + b)
17                {
18                    maxi = j;
19                }
20            }
21
22            swap(nums[i], nums[maxi]);
23        }
24
25        string ans = "";
26
27        for(int i = 0; i < n; i++)
28        {
29            ans += to_string(nums[i]);
30        }
31
32        if(ans[0] == '0')
33        {
34            return "0";
35        }
36
37        return ans;
38    }
39};