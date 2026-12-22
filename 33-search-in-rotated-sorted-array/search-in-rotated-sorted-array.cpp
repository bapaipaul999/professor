class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int start = 0;
        int end = n - 1;
        int mid = start + (end - start) / 2;

        // Find pivot (minimum element)
        while (start < end) {
            if (nums[mid] <= nums[n - 1]) {
                end = mid;
            }
            else {
                start = mid + 1;
            }
            mid = start + (end - start) / 2;
        }

        int x = start;

        if (nums[x] == target) {
            return x;
        }

        // Select the correct sorted half
        if (x == 0) {
            start = 0;
            end = n - 1;
        }
        else if (target >= nums[0]) {
            start = 0;
            end = x - 1;
        }
        else {
            start = x + 1;
            end = n - 1;
        }

        // Normal binary search
        while (start <= end) {
            mid = start + (end - start) / 2;

            if (nums[mid] == target) {
                return mid;
            }
            else if (nums[mid] < target) {
                start = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }

        return -1;
    }
};