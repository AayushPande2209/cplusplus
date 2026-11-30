/**
 * @file Lab11_apande.cpp
 * @author Aayush Pande
 * @date 2026-11-29
 * @brief Looks up an Ohio city and handles an out-of-range vector index.
 */

// Draft prepared with assistance from ChatGPT (OpenAI).
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

/**
 * @brief Reads an index and displays a city or a safe fallback.
 * @param argc Number of command-line arguments (unused).
 * @param argv Command-line arguments (unused).
 * @return 0 on success, or 1 if the input is not an integer.
 */
int main(int argc, char* argv[]) {
    static_cast<void>(argc);
    static_cast<void>(argv);

    const std::vector<std::string> cities{
        "Columbus", "Cleveland", "Cincinnati", "Toledo",
        "Akron", "Dayton", "Youngstown"
    };

    int index;
    std::cout << "Enter an index to look up a city: ";
    if (!(std::cin >> index)) {
        std::cerr << "Please enter an integer index.\n";
        return 1;
    }

    try {
        std::cout << "City at index " << index
                << " is: " << cities.at(index) << '\n';
    } catch (const std::out_of_range&) {
        if (index < 0) {
            std::cout << "Invalid index. Here's the first city instead: "
                    << cities.front() << '\n';
        } else {
            std::cout << "Invalid index. Here's the last city instead: "
                    << cities.back() << '\n';
        }
    }

    return 0;
}