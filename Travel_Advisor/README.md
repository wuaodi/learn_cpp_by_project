# 智能旅行建议系统

根据当前天气情况，自动给出旅行建议。

## 功能特点

- 🌡️ 实时获取天气信息（温度、风速）
- 🧳 根据温度自动推荐穿衣和活动
- 💨 根据风速给出出行提示

## 核心改进

### 1. 修改了 `WeatherStation` 类

**Weather.h 的变化：**
```cpp
// 新增公开方法
double getTemperature() const;  // 获取温度
double getWindSpeed() const;    // 获取风速

// 新增私有成员变量
double temperature;  // 存储温度
double windSpeed;    // 存储风速
```

**关键点：**
- 原来的 `getWeather()` 只打印信息，现在它会**同时存储**温度和风速
- 通过 `getTemperature()` 和 `getWindSpeed()` 可以随时获取存储的值
- 使用 `const` 修饰符，表示这两个方法不会修改对象状态

### 2. 实现旅行建议逻辑

**main.cpp 流程：**
```cpp
1. 创建 WeatherStation 对象
2. 调用 getWeather() 获取并存储天气数据
3. 通过 getTemperature() 和 getWindSpeed() 获取数值
4. 根据数值调用 giveTravelAdvice() 给出建议
```

## 编译和运行

```bash
cd Travel_Advisor
mkdir build
cd build
cmake ..
make
./travel_advisor_app
```

## 示例输出

```
🌍 欢迎使用智能旅行建议系统

温度: 15.2°C
风速: 8.5m/s

========================
  旅行建议
========================
🌤️ 天气凉爽，适合出行！
建议：穿长袖，适合徒步和观光

风力情况：有风，注意保护随身物品
========================
```

## 学习要点

### C++ 的值返回方式

1. **直接返回（原来想用但不行）**
   ```cpp
   double getWeather() {
       // 问题：这样只能返回一个值（温度或风速）
       return temperature;
   }
   ```

2. **存储 + Getter（我们采用的方案）**
   ```cpp
   // 先存储
   this->temperature = json_data["current_weather"]["temperature"];
   
   // 再提供访问方法
   double getTemperature() const {
       return this->temperature;
   }
   ```

3. **返回结构体（更高级的方案）**
   ```cpp
   struct WeatherData {
       double temperature;
       double windSpeed;
   };
   
   WeatherData getWeather() {
       return {temperature, windSpeed};
   }
   ```

### 为什么用 `const`？

```cpp
double getTemperature() const;
```

- `const` 表示这个方法**只读取**成员变量，**不修改**
- 编译器会强制检查，如果你在 `const` 方法里试图修改成员变量，会报错
- 这是 C++ 的"契约编程"：告诉调用者"放心，我不会改你的对象"

## 扩展思路

可以继续添加：
- 根据天气代码判断是否下雨
- 查询未来几天天气趋势
- 根据地理位置推荐景点
- 保存历史查询记录

## 对比 Python

如果用 Python 实现同样功能：

```python
class WeatherStation:
    def __init__(self, lat, lon):
        self.lat = lat
        self.lon = lon
        self.temperature = 0
        self.wind_speed = 0
    
    def get_weather(self):
        # 获取并存储
        data = requests.get(url).json()
        self.temperature = data['current_weather']['temperature']
        self.wind_speed = data['current_weather']['windspeed']
    
    # Python 不需要显式的 getter，直接访问属性即可
    # station.temperature
```

**区别：**
- Python：可以直接访问 `station.temperature`
- C++：需要通过 `station.getTemperature()` 访问（更严格的封装）

