class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int visited[256];
        fill(begin(visited), end(visited), -1);

        int left = 0, res = 0;

        for (int right = 0; right < s.size(); ++right) {
            if (visited[s[right]] >= left) {
                left = visited[static_cast<unsigned char>(s[right])] + 1;
            }
            visited[static_cast<unsigned char>(s[right])] = right;
            res = max(right - left + 1, res);
        }

        return res;
    }
};
