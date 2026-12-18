class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0, res = 0;
        int nums[26] = {};
        for (int right = 0; right < s.size(); ++right) {
            ++nums[s[right] - 'A'];
            while (right - left + 1 - *max_element(nums, nums + 26) > k) {
                --nums[s[left] - 'A'];
                left++;
            }
            res = max(res, right - left + 1);
        }
        return res;
    }
};
