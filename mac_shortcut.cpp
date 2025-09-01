#include <iostream>
#include <map>
#include <string>
#include <algorithm>

std::string toLower(const std::string &str) {
    std::string lower = str;
    std::transform(lower.begin(), lower.end(), lower.begin(), ::tolower);
    return lower;
}

int main() {
    std::map<std::string, std::string> shortcuts = {
        {"copy", "Command + C"},
        {"paste", "Command + V"},
        {"cut", "Command + X"},
        {"undo", "Command + Z"},
        {"redo", "Command + Shift + Z"},
        {"select all", "Command + A"},
        {"find", "Command + F"},
        {"screenshot", "Command + Shift + 4"},
        {"spotlight search", "Command + Space"},
        {"quit app", "Command + Q"},
        {"force quit", "Command + Option + Escape"},
        {"new window", "Command + N"},
        {"new tab", "Command + T"},
        {"close window", "Command + W"},
        {"save", "Command + S"},
        {"print", "Command + P"}
    };

    int choice;
    std::string input;

    while (true) {
        std::cout << "\n=== MacBook Shortcut Finder ===\n";
        std::cout << "1. Search by shortcut name\n";
        std::cout << "2. Search by key combination\n";
        std::cout << "3. Show all shortcuts\n";
        std::cout << "4. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;
        std::cin.ignore(); 

        if (choice == 1) {
            std::cout << "Enter shortcut name: ";
            std::getline(std::cin, input);
            input = toLower(input);

            bool found = false;
            for (auto &s : shortcuts) {
                if (toLower(s.first) == input) {
                    std::cout << "Shortcut for '" << s.first << "' is: " << s.second << "\n";
                    found = true;
                    break;
                }
            }
            if (!found) std::cout << "Shortcut not found.\n";

        } else if (choice == 2) {
            std::cout << "Enter key combination (e.g., Command + C): ";
            std::getline(std::cin, input);

            bool found = false;
            for (auto &s : shortcuts) {
                if (toLower(s.second) == toLower(input)) {
                    std::cout << "Key combination '" << s.second << "' is for: " << s.first << "\n";
                    found = true;
                    break;
                }
            }
            if (!found) std::cout << "Shortcut not found.\n";

        } else if (choice == 3) {
            std::cout << "\n--- All Shortcuts ---\n";
            for (auto &s : shortcuts) {
                std::cout << s.first << " -> " << s.second << "\n";
            }

        } else if (choice == 4) {
            std::cout << "Exiting... Goodbye!\n";
            break;

        } else {
            std::cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}
