#include "Subscription.h"

Subscription::Subscription()
    : serviceName("Unknown service"), basePrice(0) {
}

Subscription::Subscription(const std::string& serviceName, double basePrice)
    : serviceName(serviceName), basePrice(basePrice) {
    if (basePrice < 0) {
        this->basePrice = 0;
    }
}

Subscription::~Subscription() {
}

std::string Subscription::getServiceName() const {
    return serviceName;
}

double Subscription::getBasePrice() const {
    return basePrice;
}

void Subscription::setServiceName(const std::string& serviceName) {
    this->serviceName = serviceName;
}

void Subscription::setBasePrice(double basePrice) {
    if (basePrice < 0) {
        this->basePrice = 0;
    } else {
        this->basePrice = basePrice;
    }
}
