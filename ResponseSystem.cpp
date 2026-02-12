#include "ResponseSystem.h"
#include "ConsoleUtils.h"
#include <iostream>
#include <iomanip>

ResponseSystem::ResponseSystem(int ambulances, int fireTrucks, int rescueTeams)
    : resourceManager(ambulances, fireTrucks, rescueTeams) {}

void ResponseSystem::reportIncident(const Disaster& disaster) {
    incidentQueue.push(disaster);
    ConsoleUtils::setColor(ConsoleUtils::YELLOW);
    std::cout << ">> Incident Reported: " << disaster.getType() << " at " << disaster.getLocation() << "\n";
    ConsoleUtils::resetColor();
}

void ResponseSystem::processNextDispatch() {
    if (incidentQueue.empty()) {
        ConsoleUtils::setColor(ConsoleUtils::WHITE);
        std::cout << "No incidents to process.\n";
        ConsoleUtils::resetColor();
        return;
    }

    Disaster currentDisaster = incidentQueue.top();
    
    ConsoleUtils::printHeader("Processing Highest Priority Incident");
    currentDisaster.display();

    if (resourceManager.dispatchResources(currentDisaster)) {
        ConsoleUtils::setColor(ConsoleUtils::GREEN);
        std::cout << " [SUCCESS] Dispatch Successful!\n";
        ConsoleUtils::resetColor();
        incidentQueue.pop(); 
        std::cout << "Incident handled and removed from queue.\n";
    } else {
        ConsoleUtils::setColor(ConsoleUtils::RED);
        std::cout << " [FAILURE] Dispatch Failed due to lack of resources!\n";
        ConsoleUtils::resetColor();
        std::cout << "Incident remains in queue. Please release resources.\n";
    }
}

void ResponseSystem::showQueue() {
    if (incidentQueue.empty()) {
        std::cout << "Incident Queue is empty.\n";
        return;
    }

    // Make a copy to display without modifying the original queue
    std::priority_queue<Disaster> tempQueue = incidentQueue;
    ConsoleUtils::printHeader("Current Incident Queue");
    
    // Header
    std::cout << std::left << std::setw(10) << "Severity" 
              << std::setw(20) << "Type" 
              << std::setw(20) << "Location" 
              << "Score\n";
    ConsoleUtils::printDivider();

    while (!tempQueue.empty()) {
        const Disaster& d = tempQueue.top();
        
        if (d.getSeverityLabel() == "Critical") ConsoleUtils::setColor(ConsoleUtils::RED);
        else if (d.getSeverityLabel() == "High") ConsoleUtils::setColor(ConsoleUtils::YELLOW);
        else if (d.getSeverityLabel() == "Medium") ConsoleUtils::setColor(ConsoleUtils::CYAN);
        else ConsoleUtils::setColor(ConsoleUtils::GREEN);

        std::cout << std::left << std::setw(10) << d.getSeverityLabel() 
                  << std::setw(20) << d.getType() 
                  << std::setw(20) << d.getLocation() 
                  << d.getSeverityScore() << "\n";
        
        ConsoleUtils::resetColor();
        tempQueue.pop();
    }
    ConsoleUtils::printDivider();
}

void ResponseSystem::showResourceStatus() const {
    resourceManager.status();
}

void ResponseSystem::manualResourceRelease(int amb, int fire, int rescue) {
    resourceManager.releaseResources(amb, fire, rescue);
}
