// Last updated: 12/29/2026, 1:29:24 PM
1class Solution {
2public:
3    string shiftingLetters(string str, vector<vector<int>>& shifts) {
4        int length = str.size();
5        vector<int> delta(length + 1);
6
7        for (auto& shift : shifts) {
8            if (shift[2] == 0) {
9                shift[2] = -1;
10            }
11            delta[shift[0]] += shift[2];
12            delta[shift[1] + 1] -= shift[2];
13        }
14
15        for (int i = 1; i <= length; ++i) {
16            delta[i] += delta[i - 1];
17        }
18
19        string result;
20        for (int i = 0; i < length; ++i) {
21            int newCharIndex = (str[i] - 'a' + delta[i] % 26 + 26) % 26;
22            result += ('a' + newCharIndex);
23        }
24        return result;
25    }
26};