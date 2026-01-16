#pragma once
#include <string>

class WeatherStation{
public:
    // 构造函数
    WeatherStation(double latitude, double longitude);
    // 公开方法，获取天气信息
    void getWeather();
    
    // 获取温度（需要先调用 getWeather()）
    double getTemperature();
    // 获取风速
    double getWindSpeed();

private:
    // 私有成员变量，经纬度
    double latitude;
    double longitude;
    
    // 私有成员变量，存储天气数据
    double temperature;
    double windSpeed;

    // 私有方法，解析网页返回的天气JSON数据
    void parseWeatherJSON(std::string& r);
};
