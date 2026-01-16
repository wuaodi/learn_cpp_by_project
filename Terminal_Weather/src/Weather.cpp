// 引入依赖
#include "Weather.h"
#include <iostream>
#include <cpr/cpr.h>
#include <nlohmann/json.hpp>

// 实现构造函数
WeatherStation::WeatherStation(double latitude, double longitude){
    this->latitude = latitude;
    this->longitude = longitude;
    this->temperature = 0.0;  // 初始化
    this->windSpeed = 0.0;    // 初始化
}

// 实现公开方法，获取天气信息
void WeatherStation::getWeather(){
    // 构建API请求URL
    std::string url = "https://api.open-meteo.com/v1/forecast?latitude=" + 
                      std::to_string(latitude) + 
                      "&longitude=" + std::to_string(longitude) + 
                      "&current_weather=true";
    // 发送HTTP请求
    cpr::Response response_body = cpr::Get(cpr::Url{url});
    // 检查请求是否成功
    if (response_body.status_code == 200){
        this->parseWeatherJSON(response_body.text);
    }else{
        std::cerr << "获取天气信息失败: " << response_body.status_code << std::endl;
    }
}

void WeatherStation::parseWeatherJSON(std::string& r){
    nlohmann::json json_data = nlohmann::json::parse(r);
    // 获取温度并存储到成员变量
    this->temperature = json_data["current_weather"]["temperature"];
    // 获取风速并存储到成员变量
    this->windSpeed = json_data["current_weather"]["windspeed"];
    // 打印天气信息
    std::cout << "温度: " << this->temperature << "°C" << std::endl;
    std::cout << "风速: " << this->windSpeed << "m/s" << std::endl;
}

// 实现获取温度的方法
double WeatherStation::getTemperature() {
    return this->temperature;
}

// 实现获取风速的方法
double WeatherStation::getWindSpeed() {
    return this->windSpeed;
}
