
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findMax(vector<int>& nums) {
        // Write your solution here.
        if(nums.empty()){
            throw invalid_argument("Vector is empty.");
        }

        int max = nums[0];

        for(size_t i = 0; i < nums.size(); i++){
            if (nums[i] > max) {
                max = nums[i];
            }
        }
        return max;
    }
};

int main() {
    Solution solution;

    vector<int> nums = {};

    cout << "Expected: Vector is empty." << endl;
    cout << "Actual: " << solution.findMax(nums) << endl;

    return 0;
}