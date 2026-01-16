# C++ 学习项目集合

通过实际项目学习 C++，从 Python 开发者的视角对比理解 C++ 的核心概念。

## 📚 项目列表

### 1. Hello_World
- **目标**：第一个 C++ 程序
- **学习要点**：编译流程、main 函数、基础语法

### 2. Terminal_Weather
- **目标**：终端天气查询工具
- **技术栈**：
  - CMake 构建系统
  - cpr HTTP 客户端库
  - nlohmann/json JSON 解析库
- **学习要点**：
  - 项目结构（头文件/源文件分离）
  - 第三方库管理（FetchContent）
  - 面向对象编程
  - 网络请求与 JSON 解析
  - C++ vs Python 核心差异

**详细文档**：查看 `Terminal_Weather/README.md`

### 3. Travel_Advisor
- **目标**：智能旅行建议系统
- **功能**：根据实时天气给出旅行建议
- **学习要点**：
  - 类的封装与数据访问（getter 方法）
  - 代码复用（使用 Terminal_Weather 的 WeatherStation 类）
  - 业务逻辑实现
  - const 修饰符的使用

**详细文档**：查看 `Travel_Advisor/README.md`

## 🎯 学习路线

```
1. Hello_World          → 了解编译流程
2. Terminal_Weather     → 掌握项目结构和 CMake
3. Travel_Advisor       → 学习类的复用和封装
```

## 🚀 快速开始

### 环境要求

```bash
# Ubuntu/Debian
sudo apt update
sudo apt install g++ cmake libssl-dev

# macOS
brew install cmake openssl
```

### 编译任意项目

```bash
cd 项目目录
mkdir build
cd build
cmake ..
make
./可执行文件名
```

## 📖 核心学习笔记

### C++ vs Python 本质差异

| 维度 | Python | C++ |
|------|--------|-----|
| **执行方式** | 解释执行 | 编译执行 |
| **类型系统** | 动态类型 | 静态类型 |
| **内存管理** | 自动 GC | 手动/RAII |
| **开发速度** | 快 | 慢 |
| **运行速度** | 慢 | 快 |

### 为什么要头文件分离？

1. **解决循环依赖**：通过前置声明 + 指针
2. **加速增量编译**：只重编修改的文件
3. **隐藏实现细节**：头文件只暴露接口

### CMake 工作流程

```
CMakeLists.txt → cmake → Makefile → make → 可执行文件
```

## 📁 项目结构

```
learn_cpp_by_project/
├── Hello_World/
│   └── hello.cpp
├── Terminal_Weather/
│   ├── CMakeLists.txt
│   ├── README.md               # 详细学习文档
│   ├── include/
│   │   └── Weather.h
│   ├── src/
│   │   ├── main.cpp
│   │   └── Weather.cpp
│   └── build/
├── Travel_Advisor/
│   ├── CMakeLists.txt
│   ├── README.md
│   ├── src/
│   │   └── main.cpp
│   └── build/
├── code_todo.md               # 学习计划
└── README.md                  # 本文件
```

## 🔧 常见问题

### Q1: 为什么编译这么复杂？
C++ 是编译型语言，需要先翻译成机器码才能运行。复杂的项目结构是为了：
- 管理大型代码库
- 加速增量编译
- 提供清晰的接口

### Q2: 什么时候用 Python，什么时候用 C++？
- **Python**：快速原型、数据分析、脚本工具
- **C++**：性能关键、系统底层、游戏引擎

### Q3: 如何调试 C++ 程序？
```bash
# 编译时添加调试信息
g++ -g main.cpp -o main

# 使用 gdb 调试
gdb ./main
```

## 🎓 学习资源

- [cppreference.com](https://en.cppreference.com/) - C++ 标准库文档
- [CMake 官方教程](https://cmake.org/cmake/help/latest/guide/tutorial/)
- [C++ Primer](https://www.amazon.com/Primer-5th-Stanley-B-Lippman/dp/0321714113) - 经典教材

## 📝 TODO

- [ ] 添加智能指针示例
- [ ] 实现简单的数据结构（链表、树）
- [ ] 学习模板编程
- [ ] 多线程编程示例

## 👤 作者

- **wuaodi**
- Email: 2582469681@qq.com
- 从 Python 开发者到 C++ 学习者的探索之路

## 📄 License

MIT License - 自由使用和学习

---

**⭐ 如果这个项目对你有帮助，欢迎 Star！**

