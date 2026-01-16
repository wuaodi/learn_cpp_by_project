#include "Weather.h"
#include <iostream>

int main(){
    WeatherStation weatherStation(39.9087, 116.3975);
    weatherStation.getWeather();
    return 0;
}