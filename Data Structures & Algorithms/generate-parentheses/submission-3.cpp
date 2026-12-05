class Solution {
    void buildPerm(int rem, int open, vector<char>& curr, vector<string>& res) {
        if (rem == 0 && open == 0) {
            res.emplace_back(string(curr.begin(), curr.end()));
            return;
        }

        if (rem > 0) {
            curr.push_back('(');
            buildPerm(rem - 1, open + 1, curr, res);
            curr.pop_back();
        }
        if (open > 0) {
            curr.push_back(')');
            buildPerm(rem, open - 1, curr, res);
            curr.pop_back();
        }
    }
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        vector<char> curr;
        buildPerm(n, 0, curr, res);
        return res;
    }
};