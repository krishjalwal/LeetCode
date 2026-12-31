// Last updated: 12/31/2026, 12:25:49 PM
1class Solution {
2public:
3    int minimumLength(string s) {
4        
5        int i = 0;
6        int j = s.size()-1;
7
8        while(s[i]==s[j] && i < j)
9        {
10            char temp = s[i];
11            while( i <= j && s[i] == temp )
12            {
13                i++;
14            }
15            while( i <= j && s[j] == temp )
16            {
17                j--;
18            }
19        }
20        return max(0,j-i+1);
21    }
22};