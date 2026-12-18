class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int cnt[26] = {};
        for (int i = 0; i < s1.size(); ++i) {
            ++cnt[s1[i] - 'a'];
        }
        int nums[26] = {};
        int left = 0;
        for (int right = 0; right < s2.size(); ++right) {
            int c = s2[right] - 'a';
            ++nums[c];
            while (nums[c] > cnt[c]) {
                --nums[s2[left] - 'a'];
                left++;
            }
            if (right - left + 1 == s1.size())
                return true;
        }
        return false;
    }
};
