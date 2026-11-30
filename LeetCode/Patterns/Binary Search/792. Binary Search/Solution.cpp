class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int left=0;
        int right=n-1;
        int ans=-1;
        while(left<=right){
       int mid=left+(right-left)/2;
       if(nums[mid]==target){
        return mid;
       }
       else if(nums[mid]<target){
        //left=0;
        left=mid+1;
       }
       else if(nums[mid]>target){
        right=mid-1;
        //right=n-1;
       }
        }
       return ans; 
    }
};