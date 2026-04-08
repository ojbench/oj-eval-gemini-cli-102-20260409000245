#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

using namespace std;

// Convert a character to its integer value in base B
int charToInt(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'A' && c <= 'Z') return c - 'A' + 10;
    if (c >= 'a' && c <= 'z') return c - 'a' + 10;
    return 0;
}

// Convert an integer value to its character representation in base B
char intToChar(int v) {
    if (v >= 0 && v <= 9) return '0' + v;
    return 'A' + (v - 10);
}

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int m, n, B;
    if (!(cin >> m >> n >> B)) return 0;
    
    string str1, str2;
    cin >> str1 >> str2;

    // Use actual string lengths to handle potential missing leading zeros
    int len1 = str1.length();
    int len2 = str2.length();
    
    // The output width is fixed to the maximum of the expected lengths
    int maxLen = max(m - 1, n - 1);

    string res = "";
    int carry = 0;
    
    // Perform addition from right to left (least significant digit first)
    for (int i = 0; i < maxLen; ++i) {
        int d1 = 0, d2 = 0;
        
        // Extract digit from str1 if available
        if (i < len1) {
            d1 = charToInt(str1[len1 - 1 - i]);
        }
        
        // Extract digit from str2 if available
        if (i < len2) {
            d2 = charToInt(str2[len2 - 1 - i]);
        }
        
        // Calculate sum and carry for the current position
        int sum = d1 + d2 + carry;
        carry = sum / B;
        sum %= B;
        
        // Append the resulting character to the result string
        res += intToChar(sum);
    }
    
    // Reverse the result string since we built it from least to most significant digit
    reverse(res.begin(), res.end());
    
    // Output the final result
    cout << res << "\n";
    
    return 0;
}
