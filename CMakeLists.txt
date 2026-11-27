cmake_minimum_required(VERSION 3.15)
project(OOP_Lab1_Subscriptions LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
add_executable(subscriptions main.cpp Subscription.cpp VideoSubscription.cpp MusicSubscription.cpp)
