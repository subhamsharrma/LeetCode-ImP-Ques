#include <vector>
#include <unordered_set>

class Solution {
public:
    bool containsNearbyDuplicate(std::vector<int>& nums, int k) {
        std::unordered_set<int> set;
        
        for (int ijk = 0; ijk < nums.size(); ++ijk) {
            // Remove the element that is now outside the window
            if (ijk > k) {
                set.erase(nums[ijk - k - 1]);
            }
            
            // Check if the current element exists in the set
            if (set.count(nums[ijk])) {
                return true;
            }
            
            // Add the current element to the set
            set.insert(nums[ijk]);
        }
        
        return false;
    }
};