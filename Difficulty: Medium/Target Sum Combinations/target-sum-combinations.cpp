class Solution {
  public:
    void solve(vector<vector<int>>&ans,vector<int>&temp,int sum,int n,int target,int index,vector<int> &arr)
    {
       
        if(sum==target)
        {
            ans.push_back(temp);
            return ;  
        }
        if(index<0)
        return ;
        if(sum + arr[index] <= target)
        {
            
            temp.push_back(arr[index]);
            solve(ans,temp,sum+arr[index],n,target,index,arr);
            temp.pop_back();
        }
        solve(ans,temp,sum,n,target,index-1,arr);





    }
    vector<vector<int>> targetSumComb(vector<int> &arr, int target) {
        // code here
        vector<int>temp;
        vector<vector<int>>ans;
        solve(ans,temp,0,arr.size(),target,arr.size()-1,arr);
        return ans;
    }
};