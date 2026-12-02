class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n=nums.size();
               int left=0;
       int right=n-1;
       int pos;
       if(target==0)
       return 0;
       while(left<right){
        int mid=left+(right-left)/2;
        if(nums[mid]==target){
            return mid;
        }
        else if(mid<target){
            left++;
            if(target<nums[mid]&&target>nums[mid-1])
            pos=mid;
        }
        else{
            right--;
            if(target>nums[mid]&&target<nums[mid+1])
            pos=mid-2;
        }
       } 
       return pos;
    }
};