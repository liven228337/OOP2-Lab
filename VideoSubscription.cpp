#include "VideoSubscription.h"
#include <iostream>

VideoSubscription::VideoSubscription()
    : Subscription("Unknown video service", 500), videoQuality("HD"), speedCount(1.0) {
}

VideoSubscription::VideoSubscription(const std::string& serviceName, double basePrice)
    : Subscription(serviceName, basePrice), videoQuality("HD"), speedCount(1.0) {
}

VideoSubscription::VideoSubscription(const std::string& serviceName, double basePrice,
                                     const std::string& videoQuality, double speedCount)
    : Subscription(serviceName, basePrice), videoQuality("HD"), speedCount(1.0) {
    setVideoQuality(videoQuality);
    setSpeedCount(speedCount);
}

VideoSubscription::VideoSubscription(const VideoSubscription& other)
    : Subscription(other.getServiceName(), other.getBasePrice()),
      videoQuality(other.videoQuality), speedCount(other.speedCount) {
}

std::string VideoSubscription::getVideoQuality() const {
    return videoQuality;
}

double VideoSubscription::getSpeedCount() const {
    return speedCount;
}

void VideoSubscription::setVideoQuality(const std::string& videoQuality) {
    if (videoQuality == "HD" || videoQuality == "FullHD" || videoQuality == "4K") {
        this->videoQuality = videoQuality;
    } else {
        this->videoQuality = "HD";
    }
}

void VideoSubscription::setSpeedCount(double speedCount) {
    if (speedCount <= 0) {
        this->speedCount = 1.0;
    } else {
        this->speedCount = speedCount;
    }
}

void VideoSubscription::changeQuality(const std::string& quality) {
    setVideoQuality(quality);
}

void VideoSubscription::addSpeed(double speed) {
    setSpeedCount(speed);
}

double VideoSubscription::calculateTotalPrice() const {
    double total = getBasePrice();

    if (videoQuality == "FullHD") {
        total += 150;
    } else if (videoQuality == "4K") {
        total += 300;
    }

    if (speedCount > 1.0) {
        total += (speedCount - 1.0) * 50;
    }

    return total;
}

void VideoSubscription::printInfo() const {
    std::cout << "[VIDEO SUBSCRIPTION] " << getServiceName() << "\n";
    std::cout << "Base price: " << getBasePrice() << "\n";
    std::cout << "Video quality: " << videoQuality << "\n";
    std::cout << "Playback speed: " << speedCount << "x\n";
    std::cout << "Total price: " << calculateTotalPrice() << "\n";
}
