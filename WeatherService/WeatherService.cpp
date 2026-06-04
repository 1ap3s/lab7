#include <iostream>
#include "JsonService.h"

int main()
{
    JsonService js;
    Weather w = js.getWeather("weather.json");
    std::cout << w << std::endl;
    return 0;
}
