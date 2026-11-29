
class Solution {
public:
    void func(int ind, string digits, string ds, vector<string>& ans,
              vector<string>& mapping) {

        if (ind == digits.size()) {
            ans.push_back(ds);
            return;
        }

        int num = digits[ind] - '0';
        string letters = mapping[num];

        for (int i = 0; i < letters.size(); i++) {
            string pick = ds;
            pick.push_back(letters[i]);

            func(ind + 1, digits, pick, ans, mapping);
        }
    }

    vector<string> letterCombinations(string digits) {
        vector<string> ans;

        if (digits.empty())
            return ans;

        vector<string> mapping = {
            "", "", "abc", "def", "ghi", "jkl",
            "mno", "pqrs", "tuv", "wxyz"
        };

        func(0, digits, "", ans, mapping);

        return ans;
    }
};
