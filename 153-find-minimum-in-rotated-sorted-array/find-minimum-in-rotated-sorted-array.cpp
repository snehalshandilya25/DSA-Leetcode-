class Solution {
public:
    int findMin(vector<int>& nums) {
         int low = 0;
        int high = nums.size() - 1;

        while (low < high) {

            int mid = low + (high - low) / 2;

            if (nums[mid] > nums[high]) {

                // Minimum lies in the right half
                low = mid + 1;

            }
            else {

                // Minimum lies at mid or in the left half
                high = mid;
            }
        }

        return nums[low];
    }
};