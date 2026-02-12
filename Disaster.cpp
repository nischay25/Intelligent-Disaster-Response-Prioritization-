#include "Disaster.h"
#include "ConsoleUtils.h"

Disaster::Disaster(int id, std::string type, std::string location, int casualties, int damageLevel, int riskFactor)
    : id(id), type(type), location(location), casualties(casualties), damageLevel(damageLevel), riskFactor(riskFactor) {
    calculateSeverity();
}

int Disaster::getId() const { return id; }
std::string Disaster::getType() const { return type; }
std::string Disaster::getLocation() const { return location; }
int Disaster::getCasualties() const { return casualties; }
int Disaster::getDamageLevel() const { return damageLevel; }
int Disaster::getRiskFactor() const { return riskFactor; }
int Disaster::getSeverityScore() const { return severityScore; }
std::string Disaster::getSeverityLabel() const { return severityLabel; }

void Disaster::calculateSeverity() {
    // Formula: (casualties * 10) + (damageLevel * 5) + (riskFactor * 2)
    severityScore = (casualties * 10) + (damageLevel * 5) + (riskFactor * 2);

    if (severityScore < 30) severityLabel = "Low";
    else if (severityScore < 60) severityLabel = "Medium";
    else if (severityScore < 90) severityLabel = "High";
    else severityLabel = "Critical";
}

bool Disaster::operator<(const Disaster& other) const {
    // Priority queue orders by largest element, so we return true if this < other
    // But we want higher severity to be at the top. 
    // std::priority_queue is a max heap by default.
    // So if A < B is true, B is "greater" and goes to top.
    // We want higher severity score to be "greater".
    return severityScore < other.severityScore;
}

void Disaster::display() const {
    ConsoleUtils::printDivider();
    std::cout << "ID: " << id << " | Type: " << type << "\nLocation: " << location << "\n";
    
    std::cout << "Stats: [Casualties: " << casualties << "] [Damage: " << damageLevel 
              << "] [Risk: " << riskFactor << "]\n";
    
    std::cout << "Severity: ";
    if (severityLabel == "Critical") ConsoleUtils::setColor(ConsoleUtils::RED);
    else if (severityLabel == "High") ConsoleUtils::setColor(ConsoleUtils::YELLOW);
    else if (severityLabel == "Medium") ConsoleUtils::setColor(ConsoleUtils::CYAN);
    else ConsoleUtils::setColor(ConsoleUtils::GREEN);
    
    std::cout << severityScore << " (" << severityLabel << ")\n";
    ConsoleUtils::resetColor();
    ConsoleUtils::printDivider();
}
