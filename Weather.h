#pragma once
#include <string>
#include <iostream>

class Weather {
public:
    std::string city;
    double lon, lat;
    double temperature;
    std::string weather;
    double windSpeed;
    int clouds;

    Weather(std::string city, double lon, double lat, double temperature,
        std::string weather, double windSpeed, int clouds)
        : city(city), lon(lon), lat(lat), temperature(temperature),
        weather(weather), windSpeed(windSpeed), clouds(clouds) {
    }
    void print() const {
        std::cout << "City: " << city << "\n"
            << "Latitude: " << lat << "\n"
             << "Longitude: " << lon << "\n"
            << "Temperature: " << temperature << "\n"
            << "Weather: " << weather << "\n"
            << "Wind speed: " << windSpeed << "\n"
            << "Clouds: " << clouds << "%\n";
    }
};