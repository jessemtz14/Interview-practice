
#include <iostream>
#include <vector>
#include <cassert>
#include <unordered_map>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        // Write your solution here.
        unordered_map<int, int> seen;

        for(int i = 0; i < static_cast<int>(nums.size()); i++){
            //calc missing number
            int complement = target - nums[i];

            //check if the missing number already exists
            if(seen.count(complement) > 0){
                return{seen.at(complement), i};
            }
            //store the current number and its index
            seen[nums[i]] = i;
        }

        return {};
    }
};

// Allows the indices to be returned in either order.
bool checkResult(vector<int> result, int a, int b) {
    return result.size() == 2 &&
           ((result[0] == a && result[1] == b) ||
            (result[0] == b && result[1] == a));
}

int main() {
    Solution solution;

    vector<int> test1 = {2, 7, 11, 15};
    vector<int> test2 = {3, 2, 4};
    vector<int> test3 = {3, 3};
    vector<int> test4 = {-3, 4, 3, 90};
    vector<int> test5 = {0, 4, 3, 0};
    vector<int> test6 = {1, 5, 8, 12};

    assert(checkResult(solution.twoSum(test1, 9), 0, 1));
    assert(checkResult(solution.twoSum(test2, 6), 1, 2));
    assert(checkResult(solution.twoSum(test3, 6), 0, 1));
    assert(checkResult(solution.twoSum(test4, 0), 0, 2));
    assert(checkResult(solution.twoSum(test5, 0), 0, 3));
    assert(checkResult(solution.twoSum(test6, 20), 2, 3));

    cout << "All 6 tests passed!" << endl;

    return 0;
}
