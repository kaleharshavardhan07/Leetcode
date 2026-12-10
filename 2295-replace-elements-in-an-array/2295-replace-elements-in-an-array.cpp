class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // Map each number to its index in nums
        unordered_map<int, int> indexMap;
        for (int i = 0; i < nums.size(); i++) {
            indexMap[nums[i]] = i;
        }

        // Apply each operation directly to nums and update the index map
        for (const auto& op : operations) {
            int oldVal = op[0];
            int newVal = op[1];

            int idx = indexMap[oldVal];
            nums[idx] = newVal;          // Update the array directly
            indexMap[newVal] = idx;      // Record the index for the new value
            indexMap.erase(oldVal);      // Clean up the replaced value
        }

        return nums;
    }
};
