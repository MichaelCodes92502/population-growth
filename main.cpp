
#include <iostream>
#include <iomanip>
#include <limits>

// Function to get starting population
int GetStartingPopulation() {
    int startingPopulation;
    do {
        std::cout << "Enter the starting population size (No less than 2): ";
        std::cin >> startingPopulation;
        if (startingPopulation < 2) {
            std::cout << "Invalid input. Please enter a number greater than or equal to 2." << std::endl;
        } else {
            break;
        }
    } while (true);
    return startingPopulation;
}

// Function to get growth rate
double GetGrowthRate() {
    double growthRate;
    do {
        std::cout << "Enter the average daily population increase (as a percentage, e.g., 20 for 20%): ";
        std::cin >> growthRate;
        if (std::cin.fail() || growthRate < 0) {
            std::cin.clear(); // clear error flag
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // discard invalid input
            std::cout << "Invalid input. Please enter a non-negative number.\n";
        } else {
            break;
        }
    } while (true);
    return growthRate;
}

// Function to get number of days
int GetNumberOfDays() {
    int days;
    do {
        std::cout << "Enter the number of days they will multiply (minimum 1): ";
        std::cin >> days;
        if (std::cin.fail() || days < 1) {
            std::cin.clear(); // clear error flag
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // discard invalid input
            std::cout << "Invalid input. Please enter an integer greater than or equal to 1.\n";
        } else {
            break;
        }
    } while (true);
    return days;
}

int main() {
    int startPopulation = GetStartingPopulation();
    double growthRate = GetGrowthRate();
    int days = GetNumberOfDays();
    
    std::cout << "\nPopulation growth over " << days << " days:\n";
    double currentPopulation = startPopulation;
    
    for (int i = 1; i <= days; ++i) {
        std::cout << "Day " << i << ": " << std::fixed << std::setprecision(0) << currentPopulation << '\n';
        currentPopulation += currentPopulation * (growthRate / 100);
    }
    
    return 0;
}
