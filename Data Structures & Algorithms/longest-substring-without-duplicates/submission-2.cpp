class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.size() == 0) return 0;
        if (s.size() == 1) return 1;
        int visited[256];
        fill(begin(visited), end(visited), -1);
        int left = 0, right = 1;
        int res = 0;
        visited[static_cast<unsigned char>(s[0])] = 0;
        while (right < s.size()) {
            if (visited[s[right]] >= left) {
                left = visited[static_cast<unsigned char>(s[right])] + 1;
            }
            visited[static_cast<unsigned char>(s[right])] = right;
            res = max(right - left + 1, res);
            right++;
        }
        return res;
    }
};
