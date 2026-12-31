class Solution {
public:
    int findMin(vector<int>& nums) {
        int high=nums.size()-1;
        int low=0;
        
        while(low<high){
            int mid=low+(high-low)/2;
            
            if(nums[mid]<=nums[high]){//right is sorted
              //int newhigh=mid-1;
              high=mid;
              
              
            }
            else if(nums[mid]>nums[high]){//left is sorted
              low=mid+1;
              
              
            }
        }   
        return nums[low];     
    }
};