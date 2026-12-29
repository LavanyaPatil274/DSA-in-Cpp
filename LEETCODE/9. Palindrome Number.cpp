#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    /*
    Checks if the number is a palindrome using string comparison.
    */
    bool isPalindrome(int n) {
        // Negative numbers are not palindromes.
        if (n < 0) {
            return false;
        }

        // Convert number to string.
        string s = to_string(n);

        // Pointers for both ends.
        int left = 0;
        int right = (int)s.size() - 1;

        // Compare digits from both sides.
        while (left < right) {
            // Mismatch means not a palindrome.
            if (s[left] != s[right]) {
                return false;
            }

            // Move to the next left digit.
            left++;

            // Move to the next right digit.
            right--;
        }

        return true;
    }
};

// Driver code starts
int main() {
    Solution sol;
    cout << (sol.isPalindrome(121) ? "true" : "false") << endl;
    return 0;
}

// Time Complexity: O(log10 n) because every digit is checked at most once.
// Space Complexity: O(log10 n) because the number is stored as a string.

// Better Approach: 
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Checks whether a number is palindrome or not
    bool isPalindrome(int n) {
        // Negative numbers cannot be palindromes.
        if (n < 0) return false;

        // Store the original number because x will be modified.
        int original = n;

        // Store the reversed number.
        long long rev = 0;

        // Process every digit of the number.
        while (n > 0) {
            // Extract the last digit.
            int digit = n % 10;

            // Append the extracted digit to the reversed number.
            rev = rev * 10 + digit;

            // Remove the last digit from x.
            n /= 10;
        }

        // A palindrome is equal to its reversed form.
        return rev == original;
    }
};

// Driver code
int main() {
    Solution s;
    cout << s.isPalindrome(121) << endl;
    return 0;
}
// Time Complexity: O(log10 n) because the number of digits processed depends on the number of digits in the number.
// Space Complexity: O(1) because only a few variables are used.

//Optimal Approach
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    /*
    Checks whether the given integer is a palindrome without converting it to a string.
    */
    bool isPalindrome(int n) {
        // Negative numbers and numbers ending in 0 cannot be palindromes,
        // except the number 0 itself.
        if (n < 0 || (n % 10 == 0 && n != 0)) {
            return false;
        }

        // This stores the reversed second half of the number.
        int reversedHalf = 0;

        while (n > reversedHalf) {
            // Add the current last digit into the reversed half.
            reversedHalf = reversedHalf * 10 + n % 10;

            // Remove the current last digit from remaining first half.
            n /= 10;
        }

        // For even digits, both halves must match.
        // For odd digits, the middle digit is removed from reversedHalf.
        return n == reversedHalf || n == reversedHalf / 10;
    }
};

// Driver code starts
int main() {
    int n = 121;
    Solution obj;
    cout << (obj.isPalindrome(n) ? "true" : "false") << "\n";
    return 0;
}
// Time Complexity: O(log10 n) because the number of digits processed depends on the number of digits in the number.
// Space Complexity: O(1) because only a few variables are used.