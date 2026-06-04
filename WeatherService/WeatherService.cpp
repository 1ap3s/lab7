#include <iostream>
#include "JsonService.h"
#include "XmlService.h"

int main()
{
    JsonService js;
    Weather wj = js.getWeather("weather.json");
    std::cout << "JSON:" << std::endl;
    std::cout << wj << std::endl << std::endl;

    XmlService xs;
    Weather wx = xs.getWeather("weather.xml");
    std::cout << "XML:" << std::endl;
    std::cout << wx << std::endl;

    return 0;
}
