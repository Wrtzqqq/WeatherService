#include "JsonService.h"
#include "XmlService.h"
#include <iostream>
#include <clocale>
#include <windows.h>

int main()
{

    setlocale(LC_ALL, "ru_RU.UTF-8");

    try {
        std::cout << "=== JSON Service ===" << std::endl;
        JsonService js;
        Weather w1 = js.getWeather("weather.json");
        w1.print();

        std::cout << std::endl;

        setlocale(LC_ALL, "ru");

        std::cout << "=== XML Service ===" << std::endl;
        XmlService xs;
        Weather w2 = xs.getWeather("weather.xml");
        w2.print();
    }
    catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }

    return 0;
}