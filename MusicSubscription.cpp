#include "MusicSubscription.h"
#include <iostream>

MusicSubscription::MusicSubscription()
    : Subscription("Unknown music service", 300), offlineMode(false), familyAccess(false) {
}

MusicSubscription::MusicSubscription(const std::string& serviceName, double basePrice)
    : Subscription(serviceName, basePrice), offlineMode(false), familyAccess(false) {
}

MusicSubscription::MusicSubscription(const std::string& serviceName, double basePrice,
                                     bool offlineMode, bool familyAccess)
    : Subscription(serviceName, basePrice), offlineMode(offlineMode), familyAccess(familyAccess) {
}

MusicSubscription::MusicSubscription(const MusicSubscription& other)
    : Subscription(other.getServiceName(), other.getBasePrice()),
      offlineMode(other.offlineMode), familyAccess(other.familyAccess) {
}

bool MusicSubscription::getOfflineMode() const {
    return offlineMode;
}

bool MusicSubscription::getFamilyAccess() const {
    return familyAccess;
}

void MusicSubscription::setOfflineMode(bool offlineMode) {
    this->offlineMode = offlineMode;
}

void MusicSubscription::setFamilyAccess(bool familyAccess) {
    this->familyAccess = familyAccess;
}

void MusicSubscription::enableOfflineMode() {
    setOfflineMode(true);
}

void MusicSubscription::toggleFamilyAccess() {
    setFamilyAccess(!familyAccess);
}

double MusicSubscription::calculateTotalPrice() const {
    double total = getBasePrice();

    if (offlineMode) {
        total += 100;
    }

    if (familyAccess) {
        total += 200;
    }

    return total;
}

void MusicSubscription::printInfo() const {
    std::cout << "[MUSIC SUBSCRIPTION] " << getServiceName() << "\n";
    std::cout << "Base price: " << getBasePrice() << "\n";
    std::cout << "Offline mode: " << (offlineMode ? "enabled" : "disabled") << "\n";
    std::cout << "Family access: " << (familyAccess ? "enabled" : "disabled") << "\n";
    std::cout << "Total price: " << calculateTotalPrice() << "\n";
}
