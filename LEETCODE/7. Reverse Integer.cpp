#include <iostream> //Includes the input/output library. Allows us to use cin and cout.
#include <climits> //Provides predefined minimum and maximum values of integer data types.
using namespace std; //Allows us to write cout instead of std::cout and cin instead of std::cin.

// For a typical 32-bit int:
// Constant	Value
// INT_MAX	2147483647
// INT_MIN	-2147483648

class Solution {
public:
    int reverse(int x) {
        int revNum = 0;

        while (x != 0) {
            int digit = x % 10;
            x /= 10; //Removes the last digit.

            // Remember:
            //  % 10 extracts the last digit.
            //  / 10 removes the last digit.

            // Check for overflow before multiplication

            // An integer in C++ cannot exceed:
            // 2147483647
            // Suppose reversing a number makes the result larger than this limit.
            // Then integer overflow occurs.
            if (revNum > INT_MAX / 10 || 
                (revNum == INT_MAX / 10 && digit > 7)) {
                return 0;
            }

            if (revNum < INT_MIN / 10 || 
                (revNum == INT_MIN / 10 && digit < -8)) {
                return 0;
            }

            // Building the Reversed Number
            revNum = revNum * 10 + digit; //Mathematical Logic: Dividend = Divisor * Quotient + Remainder
        }

        return revNum; 
    }
};

int main() {
    Solution obj;
    int x;

    cout << "Enter a number: ";
    cin >> x;

    cout << "Reversed number: " << obj.reverse(x) << endl;

    return 0;
}