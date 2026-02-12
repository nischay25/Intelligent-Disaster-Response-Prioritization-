#ifndef RESPONSESYSTEM_H
#define RESPONSESYSTEM_H

#include <queue>
#include <vector>
#include "Disaster.h"
#include "ResourceManager.h"

class ResponseSystem {
private:
    std::priority_queue<Disaster> incidentQueue;
    ResourceManager resourceManager;

public:
    ResponseSystem(int ambulances, int fireTrucks, int rescueTeams);

    void reportIncident(const Disaster& disaster);
    void processNextDispatch();
    void showQueue(); // Note: priority_queue doesn't allow iteration, so we make a copy to show
    void showResourceStatus() const;
    void manualResourceRelease(int amb, int fire, int rescue);
};

#endif // RESPONSESYSTEM_H
