/*
 * CSC 301 - Question 2: Recursion
 * Group lab work. See README for task assignments by member.
 *
 * Implements: Factorial, Fibonacci, String reversal, Binary search (all recursive).
 * Test each with at least 3 inputs including edge cases.
 */

#include <iostream>
#include <string>
#include <vector>
#include <stdexcept>

// ========== Factorial (Task: Shokunbi Abdulfatah Ayodele) ==========
// Base case: n <= 1 -> return 1.
// Recursive case: n! = n * (n-1)!
long long factorial(int n) {
    if (n < 0)
        throw std::invalid_argument("Factorial not defined for negative numbers.");
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

// ========== Fibonacci (Task: Adeleke Adegoke) ==========
// Returns the nth Fibonacci number (0-indexed: F0=0, F1=1).
// Base case: n == 0 -> 0, n == 1 -> 1.
// Recursive case: F(n) = F(n-1) + F(n-2).
long long fib(int n) {
    if (n < 0)
        throw std::invalid_argument("Fibonacci not defined for negative index.");
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fib(n - 1) + fib(n - 2);
}

// ========== String reversal (Task: Joshua Asiribo) ==========
// Base case: empty or single-char string -> return as is.
// Recursive case: reverse(s) = reverse(s[1..end]) + s[0].
std::string reverseString(const std::string& s) {
    if (s.size() <= 1)
        return s;
    return reverseString(s.substr(1)) + s[0];
}

// ========== Binary search (Task: Oluwatobi Ogunfowora) ==========
// Returns index of target in sorted array [left, right], or -1 if not found.
// Base case 1: left > right -> not found, return -1.
// Base case 2: arr[mid] == target -> return mid.
// Recursive case: search left or right half.
int binarySearchRecursive(const int arr[], int left, int right, int target) {
    if (left > right)
        return -1;
    int mid = left + (right - left) / 2;
    if (arr[mid] == target)
        return mid;
    if (arr[mid] > target)
        return binarySearchRecursive(arr, left, mid - 1, target);
    return binarySearchRecursive(arr, mid + 1, right, target);
}

// Wrapper for binary search (handles empty array).
int binarySearch(const int arr[], int size, int target) {
    if (size <= 0)
        return -1;
    return binarySearchRecursive(arr, 0, size - 1, target);
}

// ========== Main: Testing (Task: Johnson Olakunle Oluwasegun) ==========
int main() {
    std::cout << "=== CSC 301 Question 2: Recursion - Test Runs ===\n\n";

    // ----- Factorial tests (including edge case 0) -----
    std::cout << "--- Factorial ---\n";
    for (int n : {0, 1, 5, 10}) {
        std::cout << "factorial(" << n << ") = " << factorial(n) << "\n";
    }
    try {
        factorial(-1);
    } catch (const std::exception& e) {
        std::cout << "factorial(-1): " << e.what() << "\n";
    }

    // ----- Fibonacci tests -----
    std::cout << "\n--- Fibonacci (first n numbers) ---\n";
    for (int n : {0, 1, 5, 10}) {
        std::cout << "First " << n << " Fibonacci: ";
        for (int i = 0; i < n; i++)
            std::cout << fib(i) << (i < n - 1 ? ", " : "");
        std::cout << "\n";
    }

    // ----- String reversal tests -----
    std::cout << "\n--- String reversal ---\n";
    for (const std::string& s : {"", "a", "hello", "CSC301"}) {
        std::cout << "reverse(\"" << s << "\") = \"" << reverseString(s) << "\"\n";
    }

    // ----- Binary search tests (including empty array) -----
    std::cout << "\n--- Binary search ---\n";
    int empty[] = {};
    int arr[] = {2, 5, 8, 12, 16, 23, 38};
    int size = 7;
    std::cout << "Empty array, target 5: " << binarySearch(empty, 0, 5) << " (expected -1)\n";
    std::cout << "Array [2,5,8,12,16,23,38], target 12: " << binarySearch(arr, size, 12) << " (expected 3)\n";
    std::cout << "Array [2,5,8,12,16,23,38], target 1: " << binarySearch(arr, size, 1) << " (expected -1)\n";
    std::cout << "Array [2,5,8,12,16,23,38], target 38: " << binarySearch(arr, size, 38) << " (expected 6)\n";

    std::cout << "\nDone.\n";
    return 0;
}
