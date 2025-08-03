#include <iostream>
#include <string>

int main() {
    // Use to repeat the process 3 times
    const int NUM_ITERATIONS = 3;
    
    for (int i = 0; i < NUM_ITERATIONS; i++) {
        // Variables to store the two strings
        std::string firstString, secondString;
        
        // Get first string from the user
        std::cout << "Iteration " << (i + 1) << " of " << NUM_ITERATIONS << std::endl;
        std::cout << "Enter the first string: ";
        std::getline(std::cin, firstString);
        
        // Get second string from the user
        std::cout << "Enter the second string: ";
        std::getline(std::cin, secondString);
        
        // Concatenate the strings
        std::string concatenatedString = firstString + secondString;
        
        // Print the result
        std::cout << "Concatenated string: " << concatenatedString << std::endl;
        std::cout << std::endl;
    }
    
    return 0;
}