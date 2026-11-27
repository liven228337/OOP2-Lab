#ifndef MUSICSUBSCRIPTION_H
#define MUSICSUBSCRIPTION_H

#include "Subscription.h"

class MusicSubscription : public Subscription {
private:
    bool offlineMode;
    bool familyAccess;

public:
    MusicSubscription();
    MusicSubscription(const std::string& serviceName, double basePrice);
    MusicSubscription(const std::string& serviceName, double basePrice,
                      bool offlineMode, bool familyAccess);
    MusicSubscription(const MusicSubscription& other);

    bool getOfflineMode() const;
    bool getFamilyAccess() const;

    void setOfflineMode(bool offlineMode);
    void setFamilyAccess(bool familyAccess);

    void enableOfflineMode();
    void toggleFamilyAccess();

    double calculateTotalPrice() const override;
    void printInfo() const override;
};

#endif
