#include "Weather.h"
#include <iostream>

// 根据温度给出旅行建议
void giveTravelAdvice(double temperature, double windSpeed) {
    std::cout << "\n========================" << std::endl;
    std::cout << "  旅行建议" << std::endl;
    std::cout << "========================" << std::endl;
    
    // 根据温度给建议
    if (temperature < 0) {
        std::cout << "🥶 天气寒冷，注意保暖！" << std::endl;
        std::cout << "建议：穿羽绒服、戴帽子和手套" << std::endl;
    } else if (temperature >= 0 && temperature < 10) {
        std::cout << "🧥 天气较冷，适合室内活动" << std::endl;
        std::cout << "建议：穿厚外套，可以去博物馆或购物中心" << std::endl;
    } else if (temperature >= 10 && temperature < 20) {
        std::cout << "🌤️ 天气凉爽，适合出行！" << std::endl;
        std::cout << "建议：穿长袖，适合徒步和观光" << std::endl;
    } else if (temperature >= 20 && temperature < 30) {
        std::cout << "☀️ 天气温暖，非常适合旅游！" << std::endl;
        std::cout << "建议：穿轻便衣物，适合各种户外活动" << std::endl;
    } else {
        std::cout << "🔥 天气炎热，注意防晒！" << std::endl;
        std::cout << "建议：穿短袖，带遮阳帽和防晒霜，多喝水" << std::endl;
    }
    
    // 根据风速给建议
    std::cout << "\n风力情况：";
    if (windSpeed < 5) {
        std::cout << "微风，非常适合户外活动" << std::endl;
    } else if (windSpeed >= 5 && windSpeed < 15) {
        std::cout << "有风，注意保护随身物品" << std::endl;
    } else {
        std::cout << "风力较大，不建议户外活动" << std::endl;
    }
    
    std::cout << "========================\n" << std::endl;
}

int main(){
    std::cout << "🌍 欢迎使用智能旅行建议系统\n" << std::endl;
    
    // 创建天气站对象（北京坐标）
    WeatherStation weatherStation(39.9087, 116.3975);
    
    // 获取天气信息
    weatherStation.getWeather();
    
    // 获取温度和风速
    double temperature = weatherStation.getTemperature();
    double windSpeed = weatherStation.getWindSpeed();
    
    // 根据天气给出旅行建议
    giveTravelAdvice(temperature, windSpeed);
    
    return 0;
}