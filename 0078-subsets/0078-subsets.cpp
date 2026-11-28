
class Solution {
public:
    void func(int ind, vector<int>& arr, int N,
              vector<int> ds, vector<vector<int>>& ans) {

        if (ind == N) {
            ans.push_back(ds);
            return;
        }

        // Pick the element
        vector<int> pick = ds;
        pick.push_back(arr[ind]);
        func(ind + 1, arr, N, pick, ans);

        // Do-not pick the element
        func(ind + 1, arr, N, ds, ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> ds;

        func(0, nums, nums.size(), ds, ans);

        return ans;
    }
};
