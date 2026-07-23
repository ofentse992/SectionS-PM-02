#include <iostream>
#include <chrono>
#include <iomanip>

int main() {
    // PA1901 Compile date and time
    // Using compile-time macros for date and time compilation
    std::cout << "Compiled Date: " << __DATE__ << ", Time: " << __TIME__ << std::endl;

    // PA1903 Date and time now
    auto now1 = std::chrono::system_clock::now();
    auto now2 = std::chrono::system_clock::now();

    // PA1902 Compare date and time
    if (now1 <= now2) {
        std::cout << "Comparison: now1 is earlier than or equal to now2" << std::endl;
    }

    // PA1904 Date and time print
    auto currentTime = std::chrono::system_clock::to_time_t(now1);
    std::cout << "Current Date and Time: " << std::ctime(&currentTime);

    // PA1905 Date and time format
    std::tm* localTime = std::localtime(&currentTime);
    std::cout << "Formatted Date and Time: " 
              << std::put_time(localTime, "%Y-%m-%d %H:%M:%S") << std::endl;

    return 0;
}