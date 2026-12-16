class Solution {
  public:
  void soln(int n,vector<int>&ans)
  {
      if(n<=0)
      {
          ans.push_back(n);
          return ;
      }
      ans.push_back(n);
      soln(n-5,ans);
      ans.push_back(n);
      
  }
    vector<int> pattern(int n) {
        // code here
        vector<int>ans;
        soln(n,ans);
        return ans;
        
        
        
    }
};