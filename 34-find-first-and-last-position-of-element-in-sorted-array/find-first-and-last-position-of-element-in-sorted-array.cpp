class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int start = 0;
        int end = nums.size()-1;
        int mid = start + (end - start)/2;
        int ans = -1;
        while(start <= end){
            if(nums[mid] == target){
                ans= mid;
                end = mid-1;
            }
            else if(nums[mid] < target){
                start = mid+1;
                
            }
            else{
                
                end = mid-1;
            }
            mid = start + (end - start)/2;
        }
        start = 0;
        end = nums.size()-1;
        mid = start + (end - start)/2;
        int ans2 = -1;
        while(start <= end){
            if(nums[mid] == target){
                ans2= mid;
                start = mid+1;
            }
            else if(nums[mid] < target){
                start = mid+1;
                
            }
            else{
                
                end = mid-1;
            }
            mid = start + (end - start)/2;
        }
        vector<int>temp;
        temp.push_back(ans);
        temp.push_back(ans2);
        return temp;
        
    }
};