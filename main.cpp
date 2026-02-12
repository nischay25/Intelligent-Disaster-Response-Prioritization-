#include <iostream>
#include <limits> // Required for std::numeric_limits
#include "Disaster.h"
#include "ResourceManager.h"
#include "ResponseSystem.h"
#include "Benchmark.h"
#include "ConsoleUtils.h"

void printMenu() {
    ConsoleUtils::printHeader("Intelligent Disaster Response Console");
    std::cout << "1. Report New Incident\n";
    std::cout << "2. Process Next Dispatch\n";
    std::cout << "3. View Incident Queue\n";
    std::cout << "4. View Resource Status\n";
    std::cout << "5. Return Resources Manually\n";
    std::cout << "6. Run Performance Benchmark\n";
    std::cout << "7. Exit\n";
    ConsoleUtils::printDivider();
    std::cout << "Select Option: ";
}

int main() {
    // Initialize system with some default resources
    // 5 Ambulances, 3 Fire Trucks, 3 Rescue Teams
    ResponseSystem system(5, 3, 3);
    
    int choice;
    int idCounter = 1;

    do {
        printMenu();
        if (!(std::cin >> choice)) {
            std::cout << "Invalid input! Please enter a number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
        case 1: {
            std::string type, loc;
            int cas, dam, risk;
            
            std::cout << "Enter Disaster Type (e.g., Fire, Flood): ";
            std::cin >> type; // Simple word input, use getline for sentences if needed
            std::cout << "Enter Location: ";
            std::cin >> loc;
            
            std::cout << "Enter Casualties (0+): ";
            while (!(std::cin >> cas) || cas < 0) {
                std::cout << "Invalid. Enter 0 or more: ";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }

            std::cout << "Enter Damage Level (1-10): ";
            while (!(std::cin >> dam) || dam < 1 || dam > 10) {
                std::cout << "Invalid. Enter 1-10: ";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }

            std::cout << "Enter Risk Factor (1-10): ";
            while (!(std::cin >> risk) || risk < 1 || risk > 10) {
                std::cout << "Invalid. Enter 1-10: ";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }

            Disaster d(idCounter++, type, loc, cas, dam, risk);
            system.reportIncident(d);
            break;
        }
        case 2:
            system.processNextDispatch();
            break;
        case 3:
            system.showQueue();
            break;
        case 4:
            system.showResourceStatus();
            break;
        case 5: {
            int a, f, r;
            std::cout << "Enter number of Ambulances to return: ";
            std::cin >> a;
            std::cout << "Enter number of Fire Trucks to return: ";
            std::cin >> f;
            std::cout << "Enter number of Rescue Teams to return: ";
            std::cin >> r;
            system.manualResourceRelease(a, f, r);
            break;
        }
        case 6: {
            int n;
            std::cout << "Enter number of incidents for benchmark (e.g., 10000): ";
            std::cin >> n;
            Benchmark::run(n);
            break;
        }
        case 7:
            std::cout << "Exiting system.\n";
            break;
        default:
            std::cout << "Invalid option. Try again.\n";
        }

    } while (choice != 7);

    return 0;
}
