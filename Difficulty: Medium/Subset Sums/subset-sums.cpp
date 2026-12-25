class Solution {
  public:
    void sol(vector<int>& arr, vector<int>& ans,
             int index, int sum) {

        if(index == arr.size()) {
            ans.push_back(sum);
            return;
        }

        // Include current element
        sol(arr, ans, index + 1, sum + arr[index]);

        // Exclude current element
        sol(arr, ans, index + 1, sum);
    }

    vector<int> subsetSums(vector<int>& arr) {
        vector<int> ans;

        sol(arr, ans, 0, 0);

        return ans;
    }
};