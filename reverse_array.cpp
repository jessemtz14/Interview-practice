
#include <iostream>
#include <vector>
#include <cassert>

using namespace std;

class Solution {
public:
    void reverseArray(vector<int>& nums) {

        // Write your solution here.
        int left = 0;
        int right = static_cast<int>(nums.size()) - 1;

        while(left < right){
            swap(nums[left], nums[right]);
            left++;
            right--;
        }
    }
};

int main() {
    Solution solution;

    vector<int> test1 = {1, 2, 3, 4, 5};
    vector<int> test2 = {10, 20, 30, 40};
    vector<int> test3 = {7};
    vector<int> test4 = {};
    vector<int> test5 = {-3, -2, -1};
    vector<int> test6 = {1, 2, 2, 3};

    solution.reverseArray(test1);
    solution.reverseArray(test2);
    solution.reverseArray(test3);
    solution.reverseArray(test4);
    solution.reverseArray(test5);
    solution.reverseArray(test6);

    assert((test1 == vector<int>{5, 4, 3, 2, 1}));
    assert((test2 == vector<int>{40, 30, 20, 10}));
    assert((test3 == vector<int>{7}));
    assert(test4.empty());
    assert((test5 == vector<int>{-1, -2, -3}));
    assert((test6 == vector<int>{3, 2, 2, 1}));

    cout << "All 6 tests passed!" << endl;

    return 0;
}
