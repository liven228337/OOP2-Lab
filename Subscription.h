#ifndef SUBSCRIPTION_H
#define SUBSCRIPTION_H

#include <string>

class Subscription {
private:
    std::string serviceName;
    double basePrice;

public:
    Subscription();
    Subscription(const std::string& serviceName, double basePrice);
    virtual ~Subscription();

    std::string getServiceName() const;
    double getBasePrice() const;

    void setServiceName(const std::string& serviceName);
    void setBasePrice(double basePrice);

    virtual double calculateTotalPrice() const = 0;
    virtual void printInfo() const = 0;
};

#endif
