#include "Weather.h"

Weather::Weather(std::string city, double lon, double lat, double temperature,
                 std::string weather, double windSpeed, int clouds)
    : city(city), lon(lon), lat(lat), temperature(temperature),
      weather(weather), windSpeed(windSpeed), clouds(clouds)
{
}

std::ostream& operator<<(std::ostream& os, const Weather& w)
{
    os << "City: " << w.city << "\n"
       << "Coordinates: lon=" << w.lon << ", lat=" << w.lat << "\n"
       << "Temperature: " << w.temperature << " C\n"
       << "Weather: " << w.weather << "\n"
       << "Wind speed: " << w.windSpeed << " m/s\n"
       << "Clouds: " << w.clouds << " %";
    return os;
}
