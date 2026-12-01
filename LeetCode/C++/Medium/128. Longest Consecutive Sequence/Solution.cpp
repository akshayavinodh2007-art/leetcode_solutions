class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int count=1;
        int lar=1;
        for(int i=0;i<n-1;i++){
            if(nums[i]==nums[i+1])
            continue;
         if(nums[i]+1==nums[i+1] )
         count++;
         
         else{
            count=1;
         }
         lar=max(lar,count);
        }
        //int ans=max(count,lar);
        return lar;
    }
};