class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n=nums.size();
     // set<int>a(nums.begin(),nums.end());
      //vector<int>b(a.begin(),a.end());
      //return b[0];
      sort(nums.begin(),nums.end());
      //int ans;
      for(int i=0;i<n-1;i++){
        if(i==0 && nums[i]!=nums[i+1])
        return nums[i];
        if(i==n-1 && nums[i-1]!=nums[i])
        return nums[i];
        if(nums[i]!=nums[i+1] && nums[i-1]!=nums[i])
        return nums[i];
        
      }  
      //return ans;
    }
};