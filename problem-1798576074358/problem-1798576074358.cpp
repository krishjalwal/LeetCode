// Last updated: 12/30/2026, 1:57:54 AM
1class Solution {
2public:
3    int maxArea(vector<int>& h) {
4        int low = 0 ;
5        int high = h.size() - 1;
6        int container = 0;
7        int ans = INT_MIN;
8
9        while(low<high)
10        {
11            container = (high-low) * min(h[high],h[low]);
12            ans = max(ans,container);
13
14            if(h[low] <= h[high])
15            {
16                low++;
17            }
18            else
19            {
20                high--;
21            }
22        }
23
24        return ans;
25        
26    }
27};