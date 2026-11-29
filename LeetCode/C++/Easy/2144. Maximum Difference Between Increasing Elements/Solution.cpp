class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int n=nums.size();
       int left=0;
       int max=-1;
       for(int right=1;right<n;right++){
        if(nums[right]<=nums[left]){
            left=right;
        }
        else{
            int dif=abs(nums[left]-nums[right]);
            if(max<dif)
            max=dif;
        }
       }
       return max; 
    }
};