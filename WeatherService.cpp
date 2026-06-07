#include "JsonService.h"
#include <iostream>

int main() {
    setlocale(LC_ALL, "ru_RU.UTF-8");
    try {
        JsonService js;
        Weather w = js.getWeather("weather.json");
        w.print();
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}