#include "XmlService.h"
#include <iostream>

int main()
{
    setlocale(LC_ALL, "ru");
    try {
        XmlService xs;
        Weather w = xs.getWeather("weather.xml");
        w.print();
    }
    catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }

    return 0;
}