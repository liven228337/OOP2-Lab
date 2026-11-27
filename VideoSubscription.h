#ifndef VIDEOSUBSCRIPTION_H
#define VIDEOSUBSCRIPTION_H

#include "Subscription.h"
#include <string>

class VideoSubscription : public Subscription {
private:
    std::string videoQuality;
    double speedCount;

public:
    VideoSubscription();
    VideoSubscription(const std::string& serviceName, double basePrice);
    VideoSubscription(const std::string& serviceName, double basePrice,
                      const std::string& videoQuality, double speedCount);
    VideoSubscription(const VideoSubscription& other);

    std::string getVideoQuality() const;
    double getSpeedCount() const;

    void setVideoQuality(const std::string& videoQuality);
    void setSpeedCount(double speedCount);

    void changeQuality(const std::string& quality);
    void addSpeed(double speed);

    double calculateTotalPrice() const override;
    void printInfo() const override;
};

#endif
