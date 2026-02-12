#ifndef DISASTER_H
#define DISASTER_H

#include <string>
#include <iostream>

class Disaster {
private:
    int id;
    std::string type;
    std::string location;
    int casualties;
    int damageLevel; // 1-10
    int riskFactor; // 1-10
    int severityScore;
    std::string severityLabel;

public:
    Disaster(int id, std::string type, std::string location, int casualties, int damageLevel, int riskFactor);

    // Getters
    int getId() const;
    std::string getType() const;
    std::string getLocation() const;
    int getCasualties() const;
    int getDamageLevel() const;
    int getRiskFactor() const;
    int getSeverityScore() const;
    std::string getSeverityLabel() const;

    // Severity Calculation
    void calculateSeverity();

    // Priority Comparison (for priority_queue)
    bool operator<(const Disaster& other) const;

    // Display
    void display() const;
};

#endif // DISASTER_H
