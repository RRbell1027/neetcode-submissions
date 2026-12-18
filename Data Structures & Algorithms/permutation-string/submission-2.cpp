class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        const int m = s1.size();
        const int n = s2.size();
        if (m > n) return false;

        array<int, 26> target{};
        array<int, 26> window{};
        for (int i = 0; i < m; ++i) {
            ++target[s1[i] - 'a'];
            ++window[s2[i] - 'a'];
        }
        if (window == target) return true;

        for (int right = m; right < n; ++right) {
            ++window[s2[right] - 'a'];
            --window[s2[right - m] - 'a'];
            if (window == target) return true;
        }
        return false;
    }
};
