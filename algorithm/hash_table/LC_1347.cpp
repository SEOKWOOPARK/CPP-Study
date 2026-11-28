#include <array>
#include <string>

using namespace std;

class Solution {
public:
    int minSteps(string s, string t) {
        array<int, 26> count{};

        for (char c : s) {
            ++count[c - 'a'];
        }

        for (char c : t) {
            --count[c - 'a'];
        }

        int steps = 0;

        for (int difference : count) {
            if (difference > 0) {
                steps += difference;
            }
        }

        return steps;
    }
};