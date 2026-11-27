#include "Subscription.h"
#include "VideoSubscription.h"
#include "MusicSubscription.h"

#include <iostream>
#include <vector>

int main() {
    VideoSubscription video1;
    VideoSubscription video2("Netflix", 700);
    VideoSubscription video3("Kinopoisk", 800, "4K", 1.5);

    MusicSubscription music1;
    MusicSubscription music2("Spotify", 400);
    MusicSubscription music3("Yandex Music", 350, true, true);

    video1.setServiceName("Ivi");
    video1.setBasePrice(500);
    video1.setVideoQuality("FullHD");
    video1.setSpeedCount(1.25);

    music1.setServiceName("VK Music");
    music1.setBasePrice(250);
    music1.setOfflineMode(true);
    music1.setFamilyAccess(false);

    std::vector<Subscription*> subscriptions;

    subscriptions.push_back(&video1);
    subscriptions.push_back(&video2);
    subscriptions.push_back(&video3);
    subscriptions.push_back(&music1);
    subscriptions.push_back(&music2);
    subscriptions.push_back(&music3);

    std::cout << "ALL SUBSCRIPTIONS:\n";
    std::cout << "-----------------------------\n";

    for (Subscription* subscription : subscriptions) {
        subscription->printInfo();
        std::cout << "Calculated through base pointer: "
                  << subscription->calculateTotalPrice() << "\n";
        std::cout << "-----------------------------\n";
    }

    std::cout << "METHODS OF CHILD CLASSES:\n";
    video3.changeQuality("FullHD");
    video3.addSpeed(2.0);
    video3.printInfo();

    std::cout << "-----------------------------\n";

    music3.enableOfflineMode();
    music3.toggleFamilyAccess();
    music3.printInfo();

    return 0;
}
