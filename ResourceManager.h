#ifndef RESOURCEMANAGER_H
#define RESOURCEMANAGER_H

#include <iostream>
#include <string>
#include "Disaster.h"

class ResourceManager {
private:
    int availableAmbulances;
    int availableFireTrucks;
    int availableRescueTeams;

public:
    ResourceManager(int ambulances, int fireTrucks, int rescueTeams);

    bool dispatchResources(const Disaster& disaster);
    void releaseResources(int ambulances, int fireTrucks, int rescueTeams); // For simulation/manual release
    void status() const;

    // Getters for status check
    int getAmbulances() const;
    int getFireTrucks() const;
    int getRescueTeams() const;
};

#endif // RESOURCEMANAGER_H
