// Last updated: 1/2/2027, 5:10:38 PM
1class Solution {
2public:
3    int maxVowels(string s, int k) {
4        int i = 0 ;
5        int j = k-1;
6
7        int maxi = INT_MIN;
8
9        int count = 0;
10
11        for(int i = 0 ; i < k ; i++)
12        {
13            if(s[i]=='a' || s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
14            {
15                count++;
16            }
17        }
18
19        maxi = max(maxi,count);
20
21        while(j < s.size()-1)
22        {
23            if(s[i]=='a' || s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
24            {
25                count--;
26            }
27            i++;
28            j++;
29            if(s[j]=='a' || s[j]=='e'||s[j]=='i'||s[j]=='o'||s[j]=='u')
30            {
31                count++;
32            }
33            maxi = max(maxi,count);
34        }
35        return maxi;
36    }
37};