
#include <iostream>
#include <vector>
#include <cassert>
#include <unordered_set>

using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {

        // Write your solution here.
        unordered_set<int> seen;

        for(size_t i = 0; i < nums.size(); i++){
            if(seen.count(nums[i]) > 0){
                return true;
            }
            seen.insert(nums[i]);
        }


        return false;
    }
};

int main() {
    Solution solution;

    vector<int> test1 = {1, 2, 3, 1};
    vector<int> test2 = {1, 2, 3, 4};
    vector<int> test3 = {1, 1, 2, 3, 3};
    vector<int> test4 = {5};
    vector<int> test5 = {-1, -2, -1};
    vector<int> test6 = {0, 0};
    vector<int> test7 = {10, 20, 30, 40, 10};
    vector<int> test8 = {-3, -2, -1, 0, 1};

    assert(solution.containsDuplicate(test1) == true);
    assert(solution.containsDuplicate(test2) == false);
    assert(solution.containsDuplicate(test3) == true);
    assert(solution.containsDuplicate(test4) == false);
    assert(solution.containsDuplicate(test5) == true);
    assert(solution.containsDuplicate(test6) == true);
    assert(solution.containsDuplicate(test7) == true);
    assert(solution.containsDuplicate(test8) == false);

    cout << "All 8 tests passed!" << endl;

    return 0;
}
