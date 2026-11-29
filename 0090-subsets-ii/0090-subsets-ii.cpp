
class Solution {
public:
    void func(int ind, vector<int>& arr, int N,
              vector<int> ds, vector<vector<int>>& ans) {

        if (ind == N) {
            ans.push_back(ds);
            return;
        }

        // Pick
        vector<int> pick = ds;
        pick.push_back(arr[ind]);
        func(ind + 1, arr, N, pick, ans);

        // Do-not pick
        func(ind + 1, arr, N, ds, ans);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> ds;
        int N = nums.size();

        sort(nums.begin(), nums.end());

        func(0, nums, N, ds, ans);

        set<vector<int>> s(ans.begin(), ans.end());

        return vector<vector<int>>(s.begin(), s.end());
    }
};
