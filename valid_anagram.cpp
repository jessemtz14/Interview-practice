
#include <iostream>
#include <string>
#include <unordered_map>
#include <cassert>

using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {

        // Write your solution here.
        if(s.length() != t.length()){
            return false;
        }
        unordered_map<char,int> counts;
        for(char c : s){
            counts[c]++;
        }
        for(char c : t){
            counts[c]--;
            if(counts[c] < 0){
                return false;
            }
        }

        return true;
    }
};

int main() {
    Solution solution;

    assert(solution.isAnagram("listen", "silent") == true);
    assert(solution.isAnagram("anagram", "nagaram") == true);
    assert(solution.isAnagram("rat", "car") == false);
    assert(solution.isAnagram("aabb", "abab") == true);
    assert(solution.isAnagram("aab", "abb") == false);
    assert(solution.isAnagram("hello", "hell") == false);
    assert(solution.isAnagram("a", "a") == true);
    assert(solution.isAnagram("abc", "abcd") == false);

    cout << "All 8 tests passed!" << endl;

    return 0;
}
