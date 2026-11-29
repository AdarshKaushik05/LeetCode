
class Solution {
public:
    void func(int ind, int sum, int k, int n, vector<int> ds,
              vector<vector<int>>& ans) {

        if (ds.size() == k && sum == n) {
            ans.push_back(ds);
            return;
        }

        if (ind > 9 || ds.size() >= k || sum > n)
            return;

        // Pick
        vector<int> pick = ds;
        pick.push_back(ind);
        func(ind + 1, sum + ind, k, n, pick, ans);

        // Do-not pick
        func(ind + 1, sum, k, n, ds, ans);
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> ds;

        func(1, 0, k, n, ds, ans);

        return ans;
    }
};
