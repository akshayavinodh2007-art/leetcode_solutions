
#include <stdbool.h>

bool isPalindrome(int x) {
    if (x < 0) return false; // negative numbers are not palindrome
    
    int original = x;
    long reversed = 0; // use long to avoid overflow
    
    while (x != 0) {
        int digit = x % 10;
        reversed = reversed * 10 + digit;
        x /= 10;
    }
    
    return (reversed == original);
}