#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    /*
    Returns how many digits in n
    are odd.
    */
    int countOddDigits(int n) {
        // Uses the absolute value because only the digits matter here. 
        long long num = llabs((long long)n);

        // The digit 0 is even, so the answer is 0 in this special case. 
        if (num == 0) {
            return 0;
        }

        // Stores how many odd digits have been found so far. 
        int count = 0;

        // Keep checking digits until the number becomes empty. 
        while (num > 0) {
            // Extract the current last digit of the number. 
            int digit = num % 10;

            // Increase the answer only when the current digit is odd.
            if (digit % 2 != 0) {
                count++;
            }

            // Remove the digit that has already been checked. 
            num /= 10;
        }

        return count;
    }
};

// Driver code starts
int main() {
    int n = 45231;

    Solution obj;
    cout << obj.countOddDigits(n) << endl;

    return 0;
}

// Time Complexity: O(log10 N), because one digit is processed in each iteration.
// Space Complexity: O(1), because constant space is used.