#include "ResourceManager.h"

ResourceManager::ResourceManager(int ambulances, int fireTrucks, int rescueTeams)
    : availableAmbulances(ambulances), availableFireTrucks(fireTrucks), availableRescueTeams(rescueTeams) {}

bool ResourceManager::dispatchResources(const Disaster& disaster) {
    int neededAmbulances = 0;
    int neededFireTrucks = 0;
    int neededRescueTeams = 0;

    // Simple logic to determine needs based on severity/type
    // In a real system, this would be more complex
    if (disaster.getSeverityLabel() == "Critical") {
        neededAmbulances = 3;
        neededFireTrucks = 2;
        neededRescueTeams = 2;
    } else if (disaster.getSeverityLabel() == "High") {
        neededAmbulances = 2;
        neededFireTrucks = 1;
        neededRescueTeams = 1;
    } else if (disaster.getSeverityLabel() == "Medium") {
        neededAmbulances = 1;
        neededFireTrucks = 0;
        neededRescueTeams = 1;
    } else {
        neededAmbulances = 1; // Low severity still might need an ambulance
        neededFireTrucks = 0;
        neededRescueTeams = 0;
    }

    if (availableAmbulances >= neededAmbulances &&
        availableFireTrucks >= neededFireTrucks &&
        availableRescueTeams >= neededRescueTeams) {
        
        availableAmbulances -= neededAmbulances;
        availableFireTrucks -= neededFireTrucks;
        availableRescueTeams -= neededRescueTeams;
        
        std::cout << "Dispatching resources for Disaster ID " << disaster.getId() << ":\n"
                  << "  Ambulances: " << neededAmbulances << "\n"
                  << "  Fire Trucks: " << neededFireTrucks << "\n"
                  << "  Rescue Teams: " << neededRescueTeams << "\n";
        return true;
    } else {
        std::cout << "Insufficient resources for Disaster ID " << disaster.getId() << "!\n"
                  << "Needed: " << neededAmbulances << " Amb, " << neededFireTrucks << " Fire, " << neededRescueTeams << " Rescue\n"
                  << "Available: " << availableAmbulances << " Amb, " << availableFireTrucks << " Fire, " << availableRescueTeams << " Rescue\n";
        return false;
    }
}

void ResourceManager::releaseResources(int ambulances, int fireTrucks, int rescueTeams) {
    availableAmbulances += ambulances;
    availableFireTrucks += fireTrucks;
    availableRescueTeams += rescueTeams;
    std::cout << "Resources released and returned to base.\n";
}

void ResourceManager::status() const {
    std::cout << "Resource Status:\n"
              << "  Ambulances: " << availableAmbulances << "\n"
              << "  Fire Trucks: " << availableFireTrucks << "\n"
              << "  Rescue Teams: " << availableRescueTeams << "\n";
}

int ResourceManager::getAmbulances() const { return availableAmbulances; }
int ResourceManager::getFireTrucks() const { return availableFireTrucks; }
int ResourceManager::getRescueTeams() const { return availableRescueTeams; }
