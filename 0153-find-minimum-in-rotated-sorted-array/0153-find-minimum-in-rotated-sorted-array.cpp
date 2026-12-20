class Solution {
public:
    int findMin(vector<int>& nums) {
        int smallest = *min_element(nums.begin(), nums.end());
        return smallest;
    }
};