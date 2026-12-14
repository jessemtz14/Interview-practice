#include <vector>
#include <unordered_set>
#include <iostream>
using namespace std;


bool containsDuplicate(vector<int>& nums){
    // create an unordered set named 'seen' to store unique elements
    unordered_set<int> seen;
    // loop through each element in nums
    for (int num : nums) {
        // if the other number is already in seen, return true
        if (seen.find(num) != seen.end()){
            return true;
        } else{
            // otherwise, add it to seen
            seen.insert(num);
        }
    }
    // if the loop finishes, return false
    return false;

}

int main() {
    vector<vector<int>> tests = {
        {1, 2, 3, 1},
        {1, 2, 3, 4},
        {1, 1, 1, 3, 3, 4},
        {},
        {7},
        {-1, -2, -3, -1},
        {0, 1, 2, 3, 0},
        {10, 20, 30, 40},
        {5, 9, 2, 8, 5},
        {1000000, -1000000, 42, 17}
    };

    vector<bool> expected = {
        true,
        false,
        true,
        false,
        false,
        true,
        true,
        false,
        true,
        false
    };

    for (int i = 0; i < tests.size(); i++) {
        bool result = containsDuplicate(tests[i]);

        cout << "Test " << i + 1 << ": ";

        if (result == expected[i]) {
            cout << "Passed";
        } else {
            cout << "Failed";
            cout << " | Expected: " << expected[i];
            cout << " | Got: " << result;
        }

        cout << endl;
    }

    return 0;
}
