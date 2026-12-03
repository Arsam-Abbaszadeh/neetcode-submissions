class Solution {
public:
    int lengthOfLongestSubstring(std::string s) {
        size_t longest{0};
        std::unordered_set<char> current_char{}; // not sure if this is needed yet or not
        size_t left{0}, right{0};

        while (right < s.size()) {
            while (left < right && current_char.contains(s[right])) {
                current_char.erase(s[left]);
                left++;
            }
            current_char.insert(s[right]);
            longest = std::max(longest, right - left + 1);
            right++;
        }
        return longest;
    }
};