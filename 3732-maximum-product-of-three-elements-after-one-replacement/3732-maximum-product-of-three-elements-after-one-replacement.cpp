class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxElement = INT_MIN;
        int secondMaxElement = INT_MIN;

        for (int i = 0; i < nums.size(); i++) {
            if (abs(nums[i]) > maxElement) {
                secondMaxElement = maxElement;
                maxElement = abs(nums[i]);
            } else if (abs(nums[i]) > secondMaxElement) {
                secondMaxElement = abs(nums[i]);
            }
        }

        return 1LL * maxElement * secondMaxElement * 1e5;
    }
};