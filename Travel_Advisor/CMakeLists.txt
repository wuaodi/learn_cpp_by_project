# --- 板块 1: 项目基础设置 ---
# 规定 CMake 的最低版本，一般写 3.14 是为了支持 FetchContent 功能
cmake_minimum_required(VERSION 3.14)

# 给项目起个名字
project(Travel_Advisor)

# 设置 C++ 标准。我们要用 C++17，因为它对字符串和现代语法的支持比较好
set(CMAKE_CXX_STANDARD 17)
# 告诉编译器，如果不支持 C++17 就报错，不要勉强编译
set(CMAKE_CXX_STANDARD_REQUIRED ON)


# --- 板块 2: 下载第三方库 (最核心部分) ---
# 引入 FetchContent 模块，这是 CMake 自带的“下载器”
include(FetchContent)

# 2.1 声明要下载 JSON 库
FetchContent_Declare(
    json
    GIT_REPOSITORY https://github.com/nlohmann/json.git
    GIT_TAG v3.11.2  # 指定版本，保证稳定性
)
# 真正开始下载并加载 json 库
FetchContent_MakeAvailable(json)

# 2.2 声明要下载 CPR 网络库 (类似 Python requests)
FetchContent_Declare(
    cpr
    GIT_REPOSITORY https://github.com/libcpr/cpr.git
    GIT_TAG 1.11.1
)
# 这是一个优化设置：尽量使用你系统里装好的 curl，不要重新编译 curl，能省很多时间
set(CPR_USE_SYSTEM_CURL ON)
# 不要在我的项目里编译 cpr 的测试代码，浪费时间
set(BUILD_CPR_TESTS OFF)
# 真正开始下载并加载 cpr 库
FetchContent_MakeAvailable(cpr)


# --- 板块 3: 寻找头文件和源文件 ---
# 告诉 CMake：我的头文件 (.h) 都在 Terminal_Weather/include 文件夹里
# 这样你在代码里写 #include "Weather.h" 时，编译器才知道去哪找
include_directories(${CMAKE_SOURCE_DIR}/../Terminal_Weather/include)

# --- 板块 4: 生成可执行文件 ---
# 定义我们要生成的程序名字叫 travel_advisor_app
# 它是由 src/main.cpp 和 Weather.cpp 两个文件拼出来的
add_executable(travel_advisor_app
    src/main.cpp 
    ${CMAKE_SOURCE_DIR}/../Terminal_Weather/src/Weather.cpp
)

# --- 板块 5: 链接库 ---
# 告诉 travel_advisor_app：你要用到 cpr 和 json 这两个库的功能
# PRIVATE 意思是：这俩库只给我自己用
target_link_libraries(travel_advisor_app PRIVATE cpr::cpr nlohmann_json::nlohmann_json)
