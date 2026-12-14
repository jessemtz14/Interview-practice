
#include <iostream>
#include <vector>
#include <cassert>
#include <climits>

using namespace std;

class Solution {
public:
    int secondLargest(vector<int>& nums) {

        // Write your solution here.
        // empty list or list with one element
        if(nums.size() < 2){
            return -1;
        }

        int largest = nums[0];
        int secondLargest = INT_MIN;
        bool foundSecond = false;

        for(size_t i = 1; i < nums.size(); i++){
            // found a new largest element
            if(nums[i] > largest){
                secondLargest = largest;
                largest = nums[i];
                foundSecond = true;
            }
            // found new second largest elementn
            else if(nums[i] < largest && (!foundSecond || nums[i] > secondLargest)) {
                secondLargest = nums[i];
                foundSecond = true;
            }
        }

        //no second element exists
        if(!foundSecond){
            return -1;
        }
        return secondLargest;
    }
};

int main() {
    Solution solution;

    vector<int> test1 = {3, 7, 2, 9, 4};
    vector<int> test2 = {10, 10, 5, 8};
    vector<int> test3 = {5, 5, 5};
    vector<int> test4 = {-8, -3, -12, -2};
    vector<int> test5 = {7};
    vector<int> test6 = {};
    vector<int> test7 = {1, 2, 3, 4, 5};
    vector<int> test8 = {5, 4, 3, 2, 1};
    vector<int> test9 = {0, INT_MIN};

    assert(solution.secondLargest(test1) == 7);
    assert(solution.secondLargest(test2) == 8);
    assert(solution.secondLargest(test3) == -1);
    assert(solution.secondLargest(test4) == -3);
    assert(solution.secondLargest(test5) == -1);
    assert(solution.secondLargest(test6) == -1);
    assert(solution.secondLargest(test7) == 4);
    assert(solution.secondLargest(test8) == 4);
    assert(solution.secondLargest(test9) == INT_MIN);

    cout << "All 9 tests passed!" << endl;

    return 0;
}
