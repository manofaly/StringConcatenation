#include <iostream>
#include <string>

int main() {
    std::string str1, str2;
    
    std::cout << "=== String Concatenation Program ===" << std::endl;
    std::cout << "This program will take two strings and concatenate them.\n" << std::endl;
    
    // Loop 3 times for different string lengths
    for (int i = 1; i <= 3; i++) {
        std::cout << "--- Test " << i << " ---" << std::endl;
        
        // Get first string input
        std::cout << "Enter first string: ";
        std::getline(std::cin, str1);
        
        // Get second string input
        std::cout << "Enter second string: ";
        std::getline(std::cin, str2);
        
        // Concatenate the strings
        std::string result = str1 + str2;
        
        // Display the result
        std::cout << "Concatenated result: " << result << std::endl;
        std::cout << "Result length: " << result.length() << " characters\n" << std::endl;
    }
    
    std::cout << "Program completed!" << std::endl;
    
    return 0;
}