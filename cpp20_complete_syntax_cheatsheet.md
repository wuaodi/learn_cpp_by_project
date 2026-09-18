# C++20 完整语法速查表

> 面向没有 C++ 基础、需要随时查阅的人。  
> 本文不按 C++ 版本区分，而是按实际阅读和编写 C++ 代码时最常遇到的语法组织。  
> 每个条目尽量包含：**是什么、有什么作用、实际代码、代码解释、常见注意事项**。

---

# 目录

1. [程序最基本结构](#1-程序最基本结构)
2. [注释](#2-注释)
3. [变量](#3-变量)
4. [基本数据类型](#4-基本数据类型)
5. [常量与编译期](#5-常量与编译期)
6. [auto](#6-auto)
7. [运算符](#7-运算符)
8. [条件判断](#8-条件判断)
9. [循环](#9-循环)
10. [函数](#10-函数)
11. [指针](#11-指针)
12. [引用](#12-引用)
13. [数组](#13-数组)
14. [字符串](#14-字符串)
15. [struct](#15-struct)
16. [class](#16-class)
17. [构造函数与析构函数](#17-构造函数与析构函数)
18. [public / private / protected](#18-public--private--protected)
19. [继承](#19-继承)
20. [virtual / override / final](#20-virtual--override--final)
21. [static](#21-static)
22. [friend](#22-friend)
23. [namespace](#23-namespace)
24. [:: 作用域解析](#24--作用域解析)
25. [enum](#25-enum)
26. [using / typedef](#26-using--typedef)
27. [new / delete](#27-new--delete)
28. [类型转换](#28-类型转换)
29. [sizeof / alignof / typeid](#29-sizeof--alignof--typeid)
30. [nullptr](#30-nullptr)
31. [Lambda](#31-lambda)
32. [模板](#32-模板)
33. [typename](#33-typename)
34. [Concepts / requires](#34-concepts--requires)
35. [异常处理](#35-异常处理)
36. [static_assert](#36-static_assert)
37. [operator](#37-operator)
38. [移动语义](#38-移动语义)
39. [std::move](#39-stdmove)
40. [std::forward](#40-stdforward)
41. [可变参数与 ...](#41-可变参数与-)
42. [*, &, && 深入理解](#42----深入理解)
43. [<=> 三路比较](#43--三路比较)
44. [C++20 协程](#44-c20-协程)
45. [C++20 Modules](#45-c20-modules)
46. [预处理器](#46-预处理器)
47. [常见 STL 写法](#47-常见-stl-写法)
48. [C++ 关键字总表](#48-c-关键字总表)
49. [C++ 符号总表](#49-c-符号总表)
50. [新手最容易混淆的写法](#50-新手最容易混淆的写法)

---

# 1. 程序最基本结构

```cpp
#include <iostream>

int main() {
    std::cout << "Hello C++\n";
    return 0;
}
```

| 写法 | 名称 | 一句话解释 |
|---|---|---|
| `#include` | 头文件包含 | 把指定头文件提供的声明引入当前源文件。 |
| `<iostream>` | 标准输入输出头 | 提供 `std::cout`、`std::cin` 等输入输出功能。 |
| `int` | 整数类型 | 表示函数返回值是整数。 |
| `main` | 主函数 | 程序通常从这里开始执行。 |
| `()` | 参数列表 | 函数参数放在这里。 |
| `{}` | 代码块 | 包围一组属于同一作用域的语句。 |
| `std` | 标准命名空间 | C++ 标准库的大多数名称位于这里。 |
| `::` | 作用域解析 | 指定一个名称属于哪个作用域。 |
| `cout` | 标准输出流 | 用于向控制台输出内容。 |
| `<<` | 输出运算符 | 把数据送入输出流。 |
| `return` | 返回 | 结束函数并返回结果。 |
| `;` | 语句结束符 | 大多数普通语句以分号结束。 |

可以把：

```cpp
std::cout << "Hello";
```

拆成：

```text
std      ::      cout       <<       "Hello"
命名空间  作用域   输出对象     输出      字符串
```

---

# 2. 注释

## 单行注释

```cpp
// 这是注释
int x = 10;
```

`//` 后面的内容不会参与正常编译。

## 多行注释

```cpp
/*
    这是多行注释
    可以写很多行
*/
int x = 10;
```

| 符号 | 作用 |
|---|---|
| `//` | 从这里开始直到本行结束都是注释。 |
| `/* ... */` | 两个标记之间的内容都是注释。 |

---

# 3. 变量

变量可以理解为：

> 给一块数据起一个名字，以便以后读取或修改。

```cpp
int age = 20;
double price = 99.9;
bool online = true;
```

基本格式：

```text
类型 变量名 = 初始值;
```

例如：

```cpp
int age = 20;
```

拆开：

```text
int      age       =       20      ;
类型     变量名     赋值      值      结束
```

变量修改：

```cpp
int age = 20;

age = 21;
age = 22;
```

`age` 现在依次保存 `20 -> 21 -> 22`。

---

# 4. 基本数据类型

## 4.1 整数类型

```cpp
short a = 10;
int b = 100;
long c = 100000;
long long d = 10000000000LL;
```

| 类型 | 一句话解释 |
|---|---|
| `short` | 较小范围的整数类型。 |
| `int` | 最常用的整数类型。 |
| `long` | 较大的整数类型，但具体大小依平台而异。 |
| `long long` | 至少能表示很大的整数范围，常用于大整数。 |
| `signed` | 指定整数可以表示负数和正数。 |
| `unsigned` | 无符号整数，只表示非负数。 |

例如：

```cpp
unsigned int count = 100;
```

---

## 4.2 浮点类型

```cpp
float a = 3.14f;
double b = 3.1415926;
long double c = 3.141592653589793L;
```

| 类型 | 一句话解释 |
|---|---|
| `float` | 单精度浮点数，通常占用较少空间。 |
| `double` | 双精度浮点数，通常是普通小数计算的首选。 |
| `long double` | 扩展精度浮点类型，具体精度依平台实现。 |

一般业务代码：

```cpp
double price = 99.99;
```

已经非常常见。

---

## 4.3 `char`

```cpp
char c = 'A';
```

注意单引号：

```cpp
'A'
```

表示一个字符。

双引号：

```cpp
"A"
```

表示字符串字面量。

---

## 4.4 `bool`

```cpp
bool isOnline = true;
bool finished = false;
```

只有两个逻辑值：

```cpp
true
false
```

---

## 4.5 `void`

`void` 表示没有具体值。

```cpp
void hello() {
    std::cout << "hello";
}
```

表示 `hello()` 不返回结果。

---

## 4.6 Unicode 字符类型

```cpp
char8_t  c8  = u8'A';
char16_t c16 = u'A';
char32_t c32 = U'A';
wchar_t  wc  = L'A';
```

| 类型 | 一句话解释 |
|---|---|
| `char8_t` | 用于 UTF-8 字符单元。 |
| `char16_t` | 用于 UTF-16 字符单元。 |
| `char32_t` | 用于 UTF-32 字符。 |
| `wchar_t` | 宽字符类型，大小和具体用途依平台。 |

---

# 5. 常量与编译期

## 5.1 `const`

```cpp
const int x = 10;

// x = 20; // 错误
```

`const` 表示不能通过这个对象修改它的值。

---

## 5.2 `constexpr`

```cpp
constexpr int size = 10;

int arr[size];
```

`constexpr` 表示变量或函数可以用于编译期计算。

例如：

```cpp
constexpr int square(int x) {
    return x * x;
}

constexpr int result = square(5);
```

这里 `result` 可以在编译期得到 `25`。

---

## 5.3 `consteval`

```cpp
consteval int square(int x) {
    return x * x;
}

int x = square(10);
```

`consteval` 表示函数调用必须在编译期完成。

简单记：

```text
constexpr → 可以在编译期计算
consteval → 必须在编译期计算
```

---

## 5.4 `constinit`

```cpp
constinit int globalValue = 100;
```

`constinit` 用于静态存储期变量，要求它进行静态初始化。

注意：

```cpp
constinit int x = 10;

x = 20;  // 可以
```

所以 `constinit` 不等于 `const`。

---

## 5.5 `true / false`

```cpp
bool a = true;
bool b = false;
```

| 写法 | 意思 |
|---|---|
| `true` | 真。 |
| `false` | 假。 |

---

# 6. `auto`

`auto`：

> 让编译器根据初始化表达式自动推导变量类型。

```cpp
auto x = 10;
auto y = 3.14;
auto flag = true;
```

大致相当于：

```cpp
int x = 10;
double y = 3.14;
bool flag = true;
```

实际项目中非常常见：

```cpp
std::vector<int> numbers = {1, 2, 3};

auto it = numbers.begin();
```

不用手写很长的迭代器类型。

注意：

```cpp
auto x;
```

通常是不允许的，因为编译器没有初始化值来推导类型。

---

# 7. 运算符

---

## 7.1 算术运算符

| 符号 | 名称 | 一句话解释 |
|---|---|---|
| `+` | 加法 | 两个值相加。 |
| `-` | 减法/负号 | 两个值相减，也可表示负数。 |
| `*` | 乘法 | 两个值相乘。 |
| `/` | 除法 | 两个值相除。 |
| `%` | 取模 | 获取整数除法的余数。 |
| `++` | 自增 | 值加 `1`。 |
| `--` | 自减 | 值减 `1`。 |

例如：

```cpp
int a = 10;
int b = 3;

std::cout << a + b << '\n'; // 13
std::cout << a - b << '\n'; // 7
std::cout << a * b << '\n'; // 30
std::cout << a / b << '\n'; // 3
std::cout << a % b << '\n'; // 1
```

注意整数除法：

```cpp
10 / 3
```

结果是：

```text
3
```

而不是 `3.333...`。

---

# 8. 比较运算符

| 符号 | 名称 | 一句话解释 |
|---|---|---|
| `==` | 等于 | 判断两个值是否相等。 |
| `!=` | 不等于 | 判断两个值是否不同。 |
| `<` | 小于 | 判断左边是否小于右边。 |
| `>` | 大于 | 判断左边是否大于右边。 |
| `<=` | 小于等于 | 判断左边是否小于或等于右边。 |
| `>=` | 大于等于 | 判断左边是否大于或等于右边。 |
| `<=>` | 三路比较 | 一次比较两个值的相对关系。 |

例如：

```cpp
int a = 10;
int b = 20;

std::cout << (a < b);   // 1
std::cout << (a == b);  // 0
```

最容易犯的错误：

```cpp
if (x = 10) {
}
```

这是**赋值**。

而：

```cpp
if (x == 10) {
}
```

才是**比较是否相等**。

---

# 9. 逻辑运算符

| 符号 | 名称 | 一句话解释 |
|---|---|---|
| `&&` | 逻辑与 | 两边都为真才为真。 |
| `||` | 逻辑或 | 至少一边为真就为真。 |
| `!` | 逻辑非 | 真变假，假变真。 |

例如：

```cpp
int age = 20;

if (age >= 18 && age <= 60) {
    std::cout << "adult";
}
```

意思：

> 年龄大于等于 18，并且小于等于 60。

---

# 10. 位运算符

| 符号 | 名称 | 一句话解释 |
|---|---|---|
| `&` | 按位与 | 对两个整数的二进制位执行 AND。 |
| `|` | 按位或 | 对两个整数的二进制位执行 OR。 |
| `^` | 按位异或 | 两个位不同为 1，相同为 0。 |
| `~` | 按位取反 | 翻转每一个二进制位。 |
| `<<` | 左移 | 将二进制位向左移动。 |
| `>>` | 右移 | 将二进制位向右移动。 |

例如：

```cpp
int x = 5;  // 二进制通常为 0101
int y = 3;  // 二进制通常为 0011

std::cout << (x & y); // 1
std::cout << (x | y); // 7
std::cout << (x ^ y); // 6
```

---

# 11. 赋值运算符

| 符号 | 一句话解释 |
|---|---|
| `=` | 把右边的值赋给左边。 |
| `+=` | 加法后赋值。 |
| `-=` | 减法后赋值。 |
| `*=` | 乘法后赋值。 |
| `/=` | 除法后赋值。 |
| `%=` | 取模后赋值。 |
| `&=` | 按位与后赋值。 |
| `|=` | 按位或后赋值。 |
| `^=` | 异或后赋值。 |
| `<<=` | 左移后赋值。 |
| `>>=` | 右移后赋值。 |

例如：

```cpp
int x = 10;

x += 5; // x = 15
x *= 2; // x = 30
```

---

# 12. 自增与自减

```cpp
int x = 10;

++x;
x++;
```

两者都让 `x` 增加 1，但在表达式中求值时机不同。

```cpp
int a = 10;
int b = a++;
```

结果：

```text
a = 11
b = 10
```

而：

```cpp
int a = 10;
int b = ++a;
```

结果：

```text
a = 11
b = 11
```

记忆：

```text
++x → 先加，再使用
x++ → 先使用，再加
```

---

# 13. 条件判断

## 13.1 `if`

```cpp
int age = 20;

if (age >= 18) {
    std::cout << "成年";
}
```

如果条件为真，就执行 `{}` 中的代码。

---

## 13.2 `else`

```cpp
if (age >= 18) {
    std::cout << "成年";
} else {
    std::cout << "未成年";
}
```

---

## 13.3 `else if`

```cpp
if (score >= 90) {
    std::cout << "A";
} else if (score >= 60) {
    std::cout << "B";
} else {
    std::cout << "C";
}
```

---

# 14. `switch / case / default`

```cpp
int n = 2;

switch (n) {
case 1:
    std::cout << "one";
    break;

case 2:
    std::cout << "two";
    break;

default:
    std::cout << "other";
    break;
}
```

| 写法 | 作用 |
|---|---|
| `switch` | 根据一个值选择分支。 |
| `case` | 表示一种具体情况。 |
| `default` | 没有任何 `case` 匹配时执行。 |
| `break` | 跳出 `switch`。 |

注意 `break` 很重要。

如果没有：

```cpp
break;
```

程序可能继续执行后面的 `case`，这叫 **fallthrough（贯穿）**。

---

# 15. 循环

## 15.1 `for`

```cpp
for (int i = 0; i < 5; ++i) {
    std::cout << i << '\n';
}
```

执行：

```text
0
1
2
3
4
```

基本结构：

```text
for (初始化; 条件; 每轮之后执行的代码)
```

---

## 15.2 `while`

```cpp
int i = 0;

while (i < 5) {
    std::cout << i << '\n';
    ++i;
}
```

意思：

> 条件为真就继续执行。

---

## 15.3 `do while`

```cpp
int i = 0;

do {
    std::cout << i << '\n';
    ++i;
} while (i < 5);
```

特点：

> 无论条件如何，循环体至少执行一次。

---

# 16. `break`

```cpp
for (int i = 0; i < 10; ++i) {
    if (i == 5) {
        break;
    }

    std::cout << i << '\n';
}
```

输出：

```text
0
1
2
3
4
```

`break`：

> 立即结束当前循环。

---

# 17. `continue`

```cpp
for (int i = 0; i < 5; ++i) {
    if (i == 2) {
        continue;
    }

    std::cout << i << '\n';
}
```

输出：

```text
0
1
3
4
```

`continue`：

> 跳过当前这一轮，继续下一轮循环。

---

# 18. `goto`

```cpp
goto end;

std::cout << "不会执行";

end:
std::cout << "执行这里";
```

`goto`：

> 直接跳转到指定标签。

现代 C++ 中通常不推荐随意使用 `goto`，因为容易让程序流程难以理解。

---

# 19. `return`

```cpp
int add(int a, int b) {
    return a + b;
}
```

`return`：

> 结束当前函数，并可以把一个值返回给调用者。

例如：

```cpp
int result = add(10, 20);
```

结果：

```text
result = 30
```

---

# 20. 函数

基本结构：

```cpp
返回类型 函数名(参数) {
    // 函数体
}
```

例如：

```cpp
int add(int a, int b) {
    return a + b;
}
```

调用：

```cpp
int result = add(10, 20);
```

可以理解为：

```text
int       → 返回值类型
add       → 函数名
(int a...)→ 参数
{}        → 函数体
return    → 返回
```

---

# 21. 函数声明

可以先声明：

```cpp
int add(int a, int b);
```

之后再定义：

```cpp
int add(int a, int b) {
    return a + b;
}
```

这种方式在头文件和源文件中非常常见。

---

# 22. 默认参数

```cpp
void hello(std::string name = "Tom") {
    std::cout << name;
}
```

可以：

```cpp
hello();
```

相当于：

```cpp
hello("Tom");
```

也可以：

```cpp
hello("Jack");
```

---

# 23. 指针

指针可以理解为：

> 一个保存“地址”的变量。

```cpp
int x = 10;
int* p = &x;
```

关系：

```text
x  → 数据 10
&x → x 的地址
p  → 保存 x 的地址
*p → 通过地址找到 x
```

例如：

```cpp
std::cout << *p;
```

输出：

```text
10
```

---

# 24. `&`：取地址

```cpp
int x = 10;

std::cout << &x;
```

`&x`：

> 获取变量 `x` 的内存地址。

注意 `&` 在不同上下文有不同含义，后面会专门解释。

---

# 25. `*`：解引用

```cpp
int x = 10;
int* p = &x;

*p = 20;

std::cout << x;
```

输出：

```text
20
```

因为：

```text
p → x 的地址
*p → x 本身
```

所以：

```cpp
*p = 20;
```

就是修改 `x`。

---

# 26. 指针常见写法

```cpp
int x = 10;

int* p1 = &x;
const int* p2 = &x;
int* const p3 = &x;
const int* const p4 = &x;
```

| 写法 | 含义 |
|---|---|
| `int* p` | `p` 是指向 `int` 的指针。 |
| `const int* p` | 不能通过 `p` 修改它指向的 `int`。 |
| `int* const p` | `p` 本身不能改指向，但可以通过它修改数据。 |
| `const int* const p` | 指针不能改指向，也不能通过它修改数据。 |

---

# 27. `nullptr`

```cpp
int* p = nullptr;
```

`nullptr`：

> 表示一个空指针，不指向有效对象。

判断：

```cpp
if (p == nullptr) {
    std::cout << "空指针";
}
```

现代 C++ 优先使用：

```cpp
nullptr
```

而不是：

```cpp
NULL
0
```

来表示空指针。

---

# 28. 引用 `&`

引用可以简单理解成：

> 给已有对象起另一个名字。

```cpp
int x = 10;
int& ref = x;

ref = 20;

std::cout << x;
```

输出：

```text
20
```

因为：

```text
x
ref
```

指向的是同一个对象。

---

# 29. `const T&`

非常常见：

```cpp
void print(const std::string& text) {
    std::cout << text;
}
```

意思：

> 不复制整个字符串，并且函数不能通过 `text` 修改原字符串。

这是现代 C++ 中非常常见的参数写法。

---

# 30. 右值引用 `&&`

```cpp
std::string makeName() {
    return "Tom";
}

std::string&& name = makeName();
```

`T&&` 可以绑定到右值，现代 C++ 的**移动语义**和**完美转发**大量使用它。

初学阶段可以先记：

```text
T&  → 左值引用
T&& → 右值引用
```

---

# 31. 数组

```cpp
int numbers[5] = {10, 20, 30, 40, 50};
```

访问：

```cpp
std::cout << numbers[0];
std::cout << numbers[4];
```

数组下标从：

```text
0
```

开始。

所以：

```text
numbers[0] → 第 1 个
numbers[1] → 第 2 个
numbers[4] → 第 5 个
```

---

# 32. `[]`

`[]` 最常见的用途：

### 数组下标

```cpp
int arr[3] = {10, 20, 30};

std::cout << arr[1];
```

输出：

```text
20
```

### Lambda 捕获

```cpp
auto f = [x]() {
    std::cout << x;
};
```

这里 `[]` 就不是数组，而是 Lambda 捕获列表。

---

# 33. 字符串

C++ 中常见两种：

## C 风格字符串

```cpp
const char* name = "Tom";
```

本质上是一串字符，以 `'\0'` 结束。

## `std::string`

```cpp
#include <string>

std::string name = "Tom";
```

通常更推荐使用 `std::string`。

例如：

```cpp
std::string a = "Hello";
std::string b = "World";

std::string c = a + " " + b;
```

结果：

```text
Hello World
```

---

# 34. `struct`

```cpp
struct Person {
    std::string name;
    int age;
};
```

使用：

```cpp
Person p;

p.name = "Tom";
p.age = 20;
```

`struct` 和 `class` 很像。

最重要的默认区别：

```text
struct → 默认 public
class  → 默认 private
```

---

# 35. `class`

```cpp
class Person {
private:
    int age;

public:
    void setAge(int value) {
        age = value;
    }

    int getAge() {
        return age;
    }
};
```

使用：

```cpp
Person p;

p.setAge(20);

std::cout << p.getAge();
```

类可以把：

```text
数据
+
操作数据的函数
```

组合起来。

---

# 36. `public`

```cpp
class Person {
public:
    int age;
};
```

`public`：

> 类外可以直接访问。

```cpp
Person p;
p.age = 20;
```

---

# 37. `private`

```cpp
class Person {
private:
    int age;
};
```

类外：

```cpp
Person p;

// p.age = 20; // 错误
```

`private`：

> 默认只有类自身等特定代码可以访问。

---

# 38. `protected`

```cpp
class Base {
protected:
    int value;
};

class Derived : public Base {
public:
    void setValue() {
        value = 10;
    }
};
```

`protected`：

> 派生类可以访问，但普通类外代码不能直接访问。

---

# 39. 构造函数

```cpp
class Person {
public:
    Person() {
        std::cout << "创建对象";
    }
};
```

创建对象：

```cpp
Person p;
```

会自动调用：

```cpp
Person()
```

构造函数：

> 创建对象时自动执行，用于初始化对象。

---

# 40. 构造函数参数

```cpp
class Person {
private:
    std::string name;

public:
    Person(std::string n) {
        name = n;
    }
};
```

使用：

```cpp
Person p("Tom");
```

---

# 41. 初始化列表

更推荐：

```cpp
class Person {
private:
    std::string name;
    int age;

public:
    Person(std::string n, int a)
        : name(n), age(a) {
    }
};
```

这里：

```cpp
: name(n), age(a)
```

叫**成员初始化列表**。

它直接初始化成员，而不是先默认构造再赋值。

---

# 42. 析构函数

```cpp
class Person {
public:
    ~Person() {
        std::cout << "对象销毁";
    }
};
```

析构函数：

> 对象生命周期结束时自动调用。

写法：

```cpp
~类名()
```

---

# 43. `this`

```cpp
class Person {
private:
    int age;

public:
    void setAge(int age) {
        this->age = age;
    }
};
```

这里有两个 `age`：

```text
参数 age
成员变量 age
```

```cpp
this->age
```

表示：

> 当前对象的 `age`。

`this`：

> 指向当前对象的指针。

---

# 44. `static`

`static` 在不同位置含义不同。

## 局部静态变量

```cpp
void test() {
    static int count = 0;
    ++count;

    std::cout << count << '\n';
}
```

调用：

```cpp
test(); // 1
test(); // 2
test(); // 3
```

普通局部变量每次函数结束后生命周期结束，而 `static` 局部变量会一直存在到程序结束。

---

## 静态成员

```cpp
class A {
public:
    static int count;
};

int A::count = 0;
```

静态成员属于：

> 类本身，而不是某一个对象。

使用：

```cpp
A::count++;
```

---

# 45. `::` 作用域解析运算符

这是 C++ 极其重要的符号。

## 命名空间

```cpp
std::cout
```

意思：

```text
std 命名空间中的 cout
```

---

## 类的静态成员

```cpp
A::count
```

表示：

```text
A 类中的 count
```

---

## 类外定义成员函数

```cpp
class Person {
public:
    void hello();
};

void Person::hello() {
    std::cout << "hello";
}
```

`Person::hello`：

> 表示 `hello` 是 `Person` 的成员函数。

---

## 嵌套类型

```cpp
class A {
public:
    using Type = int;
};

A::Type x = 10;
```

---

## 全局作用域

```cpp
int x = 10;

void foo() {
    int x = 20;

    std::cout << ::x;
}
```

这里：

```cpp
::x
```

表示：

> 从全局作用域寻找 `x`。

---

# 46. `.` 成员访问

```cpp
Person p;

p.age = 20;
```

`.`：

> 通过一个对象直接访问它的成员。

---

# 47. `->` 成员访问

```cpp
Person p;
Person* ptr = &p;

ptr->age = 20;
```

`->`：

> 通过对象指针访问成员。

下面两种写法基本等价：

```cpp
ptr->age
```

和：

```cpp
(*ptr).age
```

---

# 48. `.`、`->`、`::` 对比

假设：

```cpp
Person p;
Person* ptr = &p;
```

| 写法 | 含义 |
|---|---|
| `p.age` | 对象 `p` 的成员 `age`。 |
| `ptr->age` | `ptr` 指向对象的成员 `age`。 |
| `Person::age` | `age` 属于 `Person` 类的作用域。 |
| `std::cout` | `cout` 属于 `std` 命名空间。 |
| `::x` | 全局作用域中的 `x`。 |

记忆：

```text
对象       → .
对象指针   → ->
类/命名空间 → ::
```

---

# 49. `enum`

枚举：

> 用一组有名字的值表示有限状态。

```cpp
enum Color {
    Red,
    Green,
    Blue
};
```

使用：

```cpp
Color c = Red;
```

---

# 50. `enum class`

更现代、更安全的枚举：

```cpp
enum class Color {
    Red,
    Green,
    Blue
};

Color c = Color::Red;
```

注意这里需要：

```cpp
Color::Red
```

而不是：

```cpp
Red
```

---

# 51. `using`

## 类型别名

```cpp
using Age = int;

Age age = 20;
```

相当于：

```cpp
int age = 20;
```

---

## 引入名称

```cpp
using std::cout;

cout << "hello";
```

---

# 52. `typedef`

传统类型别名：

```cpp
typedef int Age;

Age age = 20;
```

现代 C++ 通常更推荐：

```cpp
using Age = int;
```

---

# 53. `friend`

```cpp
class A {
private:
    int value = 10;

    friend void print(const A& a);
};

void print(const A& a) {
    std::cout << a.value;
}
```

`friend`：

> 允许指定的函数或类访问当前类的 `private/protected` 成员。

注意：

> `friend` 不是继承关系，也不是把成员变成 `public`。

---

# 54. 继承

```cpp
class Animal {
public:
    void eat() {
        std::cout << "eat";
    }
};

class Dog : public Animal {
};
```

使用：

```cpp
Dog dog;

dog.eat();
```

因为 `Dog` 继承了 `Animal`。

---

# 55. 继承中的 `:`

```cpp
class Dog : public Animal {
};
```

这里：

```cpp
:
```

表示：

> 后面开始写基类列表。

它也用于构造函数初始化列表：

```cpp
Person(std::string n)
    : name(n) {
}
```

所以 `:` 在 C++ 中有多个语法用途，需要根据上下文理解。

---

# 56. `virtual`

```cpp
class Animal {
public:
    virtual void speak() {
        std::cout << "Animal";
    }
};
```

`virtual`：

> 允许成员函数参与运行时多态。

---

# 57. `override`

```cpp
class Animal {
public:
    virtual void speak() {
    }
};

class Dog : public Animal {
public:
    void speak() override {
        std::cout << "Dog";
    }
};
```

`override`：

> 明确告诉编译器：这个函数必须覆盖父类虚函数。

如果父类根本没有对应虚函数，编译器会报错。

---

# 58. `final`

```cpp
class Animal {
public:
    virtual void speak() final {
    }
};
```

表示：

> 子类不能继续覆盖 `speak()`。

也可以：

```cpp
class Dog final : public Animal {
};
```

表示：

> `Dog` 不能再被继承。

---

# 59. 多态

```cpp
class Animal {
public:
    virtual void speak() {
        std::cout << "Animal\n";
    }

    virtual ~Animal() = default;
};

class Dog : public Animal {
public:
    void speak() override {
        std::cout << "Dog\n";
    }
};

Animal* animal = new Dog;

animal->speak();

delete animal;
```

输出：

```text
Dog
```

关键原因：

```cpp
virtual
```

让：

```cpp
Animal*
```

调用：

```cpp
speak()
```

时，根据实际对象类型决定执行哪个函数。

---

# 60. `explicit`

```cpp
class Number {
public:
    explicit Number(int value) {
    }
};
```

`explicit`：

> 防止构造函数参与某些不希望发生的隐式类型转换。

例如没有 `explicit`：

```cpp
class Number {
public:
    Number(int value) {}
};

void foo(Number n) {}

foo(10);
```

可能允许 `10` 自动转换成 `Number`。

加上：

```cpp
explicit Number(int value);
```

则通常需要：

```cpp
foo(Number(10));
```

---

# 61. `= default`

```cpp
class A {
public:
    A() = default;
};
```

意思：

> 要求编译器生成默认实现。

常见于：

```cpp
A() = default;
~A() = default;
A(const A&) = default;
```

---

# 62. `= delete`

```cpp
class A {
public:
    A() = default;
    A(const A&) = delete;
};
```

意思：

> 明确禁止使用这个函数。

这里表示：

> `A` 不能被复制。

---

# 63. `new`

```cpp
int* p = new int(10);
```

动态创建一个 `int`。

```text
p → 动态创建的 int
```

使用：

```cpp
std::cout << *p;
```

---

# 64. `delete`

```cpp
int* p = new int(10);

delete p;
```

释放：

```cpp
new
```

创建的单个对象。

数组：

```cpp
int* p = new int[10];

delete[] p;
```

注意：

```text
new    → delete
new[]  → delete[]
```

现代 C++ 更推荐智能指针，例如：

```cpp
auto p = std::make_unique<int>(10);
```

从而尽量避免手动 `new/delete`。

---

# 65. 类型转换

C++ 常见的四种显式转换：

```text
static_cast
dynamic_cast
const_cast
reinterpret_cast
```

---

## 65.1 `static_cast`

```cpp
double x = 3.14;

int y = static_cast<int>(x);
```

结果：

```text
y = 3
```

适合常规、明确的类型转换。

---

## 65.2 `dynamic_cast`

主要用于多态类层次：

```cpp
Animal* animal = new Dog;

Dog* dog = dynamic_cast<Dog*>(animal);
```

如果转换失败，指针形式通常得到：

```cpp
nullptr
```

---

## 65.3 `const_cast`

```cpp
const int x = 10;

int* p = const_cast<int*>(&x);
```

用于调整 `const/volatile` 类型限定。

注意：

> 如果原对象本身就是 `const`，通过去掉 `const` 后修改它可能产生未定义行为。

---

## 65.4 `reinterpret_cast`

```cpp
std::uintptr_t address =
    reinterpret_cast<std::uintptr_t>(ptr);
```

用于非常底层的类型重新解释。

通常应谨慎使用。

---

# 66. C 风格类型转换

传统写法：

```cpp
int x = (int)3.14;
```

现代 C++ 通常更推荐：

```cpp
int x = static_cast<int>(3.14);
```

因为后者更明确。

---

# 67. `sizeof`

```cpp
std::cout << sizeof(int);
```

`sizeof`：

> 获取类型或对象占用的字节数。

例如：

```cpp
int x;

std::cout << sizeof(x);
std::cout << sizeof(int);
```

两者通常相同。

数组：

```cpp
int arr[10];

std::cout << sizeof(arr);
```

得到整个数组占用的字节数。

---

# 68. `alignof`

```cpp
std::cout << alignof(int);
```

`alignof`：

> 获取类型所需的内存对齐要求。

一般在底层编程、内存布局、性能优化等场景更常见。

---

# 69. `typeid`

```cpp
#include <typeinfo>

int x = 10;

std::cout << typeid(x).name();
```

`typeid`：

> 获取类型信息。

常用于运行时类型识别相关场景。

---

# 70. Lambda 表达式

最简单：

```cpp
auto add = [](int a, int b) {
    return a + b;
};

std::cout << add(10, 20);
```

可以理解成一个没有名字的函数。

结构：

```text
[] (参数) -> 返回类型 {
    函数体
}
```

---

# 71. Lambda `[]`

```cpp
int x = 10;

auto f = [x]() {
    std::cout << x;
};
```

`[]` 是：

> Lambda 捕获列表。

---

# 72. Lambda 捕获

| 写法 | 含义 |
|---|---|
| `[]` | 不捕获外部变量。 |
| `[x]` | 按值捕获 `x`。 |
| `[&x]` | 按引用捕获 `x`。 |
| `[=]` | 默认按值捕获需要的外部变量。 |
| `[&]` | 默认按引用捕获需要的外部变量。 |
| `[this]` | 捕获当前对象指针。 |
| `[*this]` | 按值捕获当前对象。 |

例如：

```cpp
int x = 10;

auto f = [x]() {
    std::cout << x;
};
```

---

# 73. Lambda `mutable`

默认情况下，按值捕获的变量在 Lambda 内不能直接修改其副本：

```cpp
int x = 10;

auto f = [x]() {
    // x++; // 错误
};
```

加 `mutable`：

```cpp
auto f = [x]() mutable {
    ++x;
};
```

此时修改的是 Lambda 内部保存的 `x` 副本。

---

# 74. Lambda 返回类型

通常编译器可以推导：

```cpp
auto f = [](int x) {
    return x * 2;
};
```

也可以明确写：

```cpp
auto f = [](int x) -> int {
    return x * 2;
};
```

`-> int`：

> 指定 Lambda 返回类型。

---

# 75. 模板 `template`

模板：

> 写一份通用代码，让它适用于不同类型。

```cpp
template<typename T>
T add(T a, T b) {
    return a + b;
}
```

使用：

```cpp
std::cout << add(10, 20);
std::cout << add(1.5, 2.5);
```

同一个函数可以用于：

```text
int
double
...
```

---

# 76. `typename`

```cpp
template<typename T>
void foo(T value) {
}
```

这里：

```cpp
typename T
```

表示：

> `T` 是一个类型模板参数。

---

# 77. 类模板

```cpp
template<typename T>
class Box {
public:
    T value;
};
```

使用：

```cpp
Box<int> a;
a.value = 10;

Box<std::string> b;
b.value = "hello";
```

同一个 `Box` 可以保存不同类型。

---

# 78. `concept`

C++20 Concepts：

```cpp
template<typename T>
concept Number = std::is_arithmetic_v<T>;
```

意思：

> 定义一个叫 `Number` 的约束，要求类型是算术类型。

使用：

```cpp
template<Number T>
T add(T a, T b) {
    return a + b;
}
```

---

# 79. `requires`

```cpp
template<typename T>
requires std::integral<T>
T add(T a, T b) {
    return a + b;
}
```

`requires`：

> 指定模板参数必须满足某些条件。

---

# 80. `requires` 表达式

```cpp
template<typename T>
concept Addable = requires(T a, T b) {
    a + b;
};
```

这里：

```cpp
requires(T a, T b) {
    a + b;
}
```

是在检查：

> 类型 `T` 是否支持 `a + b`。

---

# 81. 异常处理

## `try`

```cpp
try {
    foo();
}
```

表示：

> 尝试执行可能产生异常的代码。

---

## `throw`

```cpp
throw std::runtime_error("error");
```

表示：

> 抛出异常。

---

## `catch`

```cpp
try {
    foo();
}
catch (const std::exception& e) {
    std::cout << e.what();
}
```

表示：

> 捕获并处理异常。

---

# 82. `noexcept`

```cpp
void foo() noexcept {
}
```

表示：

> 该函数承诺不抛出异常。

也可以：

```cpp
void foo() noexcept(true) {
}
```

或：

```cpp
void foo() noexcept(false) {
}
```

---

# 83. `static_assert`

```cpp
static_assert(sizeof(int) >= 4);
```

如果条件为假：

> 编译失败。

它适合做编译期检查。

例如：

```cpp
constexpr int size = 10;

static_assert(size > 0);
```

---

# 84. `operator`

C++ 允许给类定义运算符行为。

例如：

```cpp
class Number {
public:
    int value;

    Number operator+(const Number& other) const {
        return Number{value + other.value};
    }
};
```

然后：

```cpp
Number a{10};
Number b{20};

Number c = a + b;
```

这里：

```cpp
a + b
```

实际调用了：

```cpp
a.operator+(b)
```

---

# 85. 运算符重载

常见可以重载：

```text
+
-
*
/
==
!=
<
>
[]
()
->
<<
>>
++
--
...
```

但不是所有运算符都可以被重载。

例如：

```text
::
.
.*
?:
```

不能按普通方式重载。

---

# 86. 移动语义

传统复制：

```cpp
std::string a = "hello";
std::string b = a;
```

通常意味着：

> 创建 `b` 时复制 `a` 的字符串资源。

移动：

```cpp
std::string a = "hello";
std::string b = std::move(a);
```

表示：

> 尝试把 `a` 内部资源转移给 `b`，避免不必要的资源复制。

---

# 87. `std::move`

```cpp
std::string a = "hello";

std::string b = std::move(a);
```

重要：

> `std::move` 本身通常不负责移动资源，它主要把表达式转换成右值，使移动构造/移动赋值有机会被调用。

执行后：

```cpp
a
```

仍然是一个有效对象，但它的具体内容通常不应再假定。

---

# 88. `std::forward`

主要用于模板完美转发：

```cpp
template<typename T>
void wrapper(T&& value) {
    foo(std::forward<T>(value));
}
```

`std::forward`：

> 在模板中尽可能保持参数原本的值类别。

初学阶段可以先记：

```text
std::move    → 我要把这个对象当成可移动对象
std::forward → 我要保持传入参数原来的值类别
```

---

# 89. `...` 可变参数

模板参数包：

```cpp
template<typename... Args>
void print(Args... args) {
}
```

表示：

> `Args` 可以包含任意数量的类型。

例如：

```cpp
print(1, 2, 3);
print("hello", 10, 3.14);
```

---

# 90. 参数包展开

```cpp
template<typename... Args>
void print(Args... args) {
    (std::cout << ... << args);
}
```

调用：

```cpp
print(1, 2, 3);
```

可以理解为展开成类似：

```cpp
std::cout << 1 << 2 << 3;
```

这里的：

```cpp
...
```

是模板参数包的重要语法。

---

# 91. `*`、`&`、`&&` 为什么这么复杂？

这是 C++ 新手最容易困惑的地方之一。

## `*` 作为指针声明

```cpp
int* p;
```

表示：

> `p` 是 `int*` 类型。

---

## `*` 作为解引用

```cpp
*p
```

表示：

> 找到 `p` 指向的对象。

---

## `*` 作为乘法

```cpp
a * b
```

表示：

> `a` 乘以 `b`。

所以同一个符号：

```text
* 
```

必须结合上下文理解。

---

# 92. `&` 的三种常见含义

## 取地址

```cpp
int x = 10;

int* p = &x;
```

这里：

```cpp
&x
```

表示取地址。

---

## 左值引用

```cpp
int x = 10;

int& ref = x;
```

这里：

```cpp
int& ref
```

表示 `ref` 是引用。

---

## 按位与

```cpp
int x = 5;
int y = 3;

int z = x & y;
```

这里：

```cpp
&
```

是按位与。

---

# 93. `&&` 的两种常见含义

## 逻辑与

```cpp
if (a > 0 && b > 0) {
}
```

这里：

```cpp
&&
```

表示逻辑与。

---

## 右值引用

```cpp
std::string&& s = std::string("hello");
```

这里：

```cpp
&&
```

表示右值引用。

---

# 94. `<` 和 `>` 的多种用途

## 比较

```cpp
if (a < b) {
}
```

---

## 模板

```cpp
std::vector<int>
```

这里：

```text
< int >
```

表示模板参数。

---

## 输入输出

```cpp
std::cout << x;
std::cin >> x;
```

这里：

```text
<< → 输出
>> → 输入
```

---

# 95. `<=>` 三路比较

C++20：

```cpp
auto result = a <=> b;
```

它用于一次比较：

```text
a < b
a == b
a > b
```

之间的关系。

常见类：

```cpp
std::strong_ordering
std::weak_ordering
std::partial_ordering
```

例如：

```cpp
#include <compare>

int main() {
    int a = 10;
    int b = 20;

    auto result = a <=> b;

    if (result < 0) {
        std::cout << "a < b";
    }
}
```

---

# 96. C++20 协程

三个最重要的关键字：

```text
co_await
co_yield
co_return
```

---

## `co_await`

```cpp
auto result = co_await task;
```

表示：

> 在协程中等待一个异步/可等待对象的结果。

---

## `co_yield`

```cpp
co_yield 10;
```

表示：

> 从协程产生一个值，并暂停协程。

---

## `co_return`

```cpp
co_return 42;
```

表示：

> 结束协程并返回结果。

协程通常需要配合特定的 coroutine return type 使用，并不是简单写一个 `co_await` 就能直接运行。

---

# 97. C++20 Modules

常见语法：

```cpp
export module math;
```

以及：

```cpp
import math;
```

---

## `module`

```cpp
module math;
```

表示模块相关代码单元。

---

## `export`

```cpp
export int add(int a, int b) {
    return a + b;
}
```

表示把内容提供给模块使用者。

---

## `import`

```cpp
import math;
```

表示使用另一个模块。

注意：

> 实际编译器对 C++20 Modules 的支持和构建方式依工具链而异。

---

# 98. 预处理器

严格来说：

```text
#include
#define
#if
#ifdef
#endif
```

属于预处理器，而不是普通 C++ 关键字。

---

## `#include`

```cpp
#include <iostream>
#include <vector>
#include <string>
```

表示：

> 在预处理阶段引入头文件。

---

## `#define`

```cpp
#define PI 3.1415926
```

以后：

```cpp
double x = PI;
```

预处理器会进行宏替换。

现代 C++ 中，对于常量通常更推荐：

```cpp
constexpr double PI = 3.1415926;
```

---

# 99. `#ifdef`

```cpp
#ifdef DEBUG
std::cout << "debug";
#endif
```

意思：

> 如果 `DEBUG` 宏已经定义，就编译中间代码。

---

# 100. `#ifndef`

```cpp
#ifndef MY_HEADER_H
#define MY_HEADER_H

// 内容

#endif
```

常用于传统头文件保护。

现代项目也常见：

```cpp
#pragma once
```

---

# 101. `#if / #elif / #else / #endif`

```cpp
#if VERSION == 1
    // ...
#elif VERSION == 2
    // ...
#else
    // ...
#endif
```

这是：

> 编译期条件选择。

它和：

```cpp
if
```

不同。

```text
if      → 程序运行时判断
#if     → 编译之前的预处理阶段判断
```

---

# 102. `#pragma`

```cpp
#pragma once
```

向编译器提供实现相关指令。

最常见用途之一：

> 防止头文件被重复包含。

---

# 103. 常见 STL 容器

虽然 STL 不是“关键字”，但阅读 C++ 必须认识这些。

| 写法 | 作用 |
|---|---|
| `std::vector<T>` | 动态数组。 |
| `std::array<T, N>` | 固定大小数组。 |
| `std::deque<T>` | 双端队列。 |
| `std::list<T>` | 双向链表。 |
| `std::forward_list<T>` | 单向链表。 |
| `std::map<K,V>` | 有序键值映射。 |
| `std::unordered_map<K,V>` | 哈希键值映射。 |
| `std::set<T>` | 有序集合。 |
| `std::unordered_set<T>` | 哈希集合。 |
| `std::stack<T>` | 栈。 |
| `std::queue<T>` | 队列。 |
| `std::priority_queue<T>` | 优先队列。 |

---

# 104. `std::vector`

```cpp
#include <vector>

std::vector<int> numbers = {1, 2, 3};

numbers.push_back(4);

std::cout << numbers[0];
```

`vector`：

> 可以动态改变大小的连续数组。

---

# 105. 范围 `for`

```cpp
std::vector<int> numbers = {1, 2, 3};

for (int x : numbers) {
    std::cout << x << '\n';
}
```

意思：

> 依次取出 `numbers` 中的每个元素。

常见现代写法：

```cpp
for (const auto& x : numbers) {
    std::cout << x;
}
```

---

# 106. `std::array`

```cpp
#include <array>

std::array<int, 3> arr = {10, 20, 30};

std::cout << arr[1];
```

与普通数组相比，它是一个标准库对象，支持更多 STL 操作。

---

# 107. `std::map`

```cpp
#include <map>

std::map<std::string, int> ages;

ages["Tom"] = 20;
ages["Jack"] = 30;

std::cout << ages["Tom"];
```

表示：

```text
名字 → 年龄
```

即键值映射。

---

# 108. `std::unordered_map`

```cpp
#include <unordered_map>

std::unordered_map<std::string, int> ages;

ages["Tom"] = 20;
```

与 `map` 的主要区别：

```text
map            → 通常基于有序树结构
unordered_map  → 基于哈希表
```

---

# 109. `std::pair`

```cpp
std::pair<int, std::string> p = {
    10, "Tom"
};

std::cout << p.first;
std::cout << p.second;
```

`pair`：

> 保存两个值的简单结构。

---

# 110. 结构化绑定

```cpp
std::pair<int, std::string> p = {
    10, "Tom"
};

auto [age, name] = p;
```

现在：

```text
age  → 10
name → "Tom"
```

`auto [a, b]`：

> 把一个可分解对象的多个成员一次取出来。

---

# 111. `std::optional`

```cpp
#include <optional>

std::optional<int> findAge() {
    return 20;
}
```

也可能：

```cpp
return std::nullopt;
```

使用：

```cpp
auto result = findAge();

if (result) {
    std::cout << *result;
}
```

`optional`：

> 表示“可能有一个值，也可能没有值”。

---

# 112. `std::variant`

```cpp
#include <variant>

std::variant<int, std::string> value;

value = 10;
value = "hello";
```

`variant`：

> 一个对象可以保存多种指定类型中的一种。

---

# 113. `std::any`

```cpp
#include <any>

std::any value = 10;

value = std::string("hello");
```

`any`：

> 可以保存任意类型的值，但取出时需要知道正确类型。

---

# 114. 智能指针

现代 C++ 中非常重要：

```text
std::unique_ptr
std::shared_ptr
std::weak_ptr
```

---

## `unique_ptr`

```cpp
auto p = std::make_unique<int>(10);
```

表示：

> 独占一个动态对象。

通常不需要手动：

```cpp
delete
```

---

## `shared_ptr`

```cpp
auto p1 = std::make_shared<int>(10);
auto p2 = p1;
```

表示：

> 多个 `shared_ptr` 可以共同拥有一个对象。

---

## `weak_ptr`

```cpp
std::weak_ptr<int> weak = p1;
```

表示：

> 不拥有对象，只观察一个由 `shared_ptr` 管理的对象。

常用于解决共享指针循环引用等问题。

---

# 115. `std::make_unique`

```cpp
auto p = std::make_unique<Person>();
```

通常比：

```cpp
Person* p = new Person();
```

更推荐。

因为智能指针会自动管理生命周期。

---

# 116. `std::make_shared`

```cpp
auto p = std::make_shared<Person>();
```

创建一个由 `shared_ptr` 管理的对象。

---

# 117. `std::move` 与 `std::forward`

快速对比：

| 写法 | 一句话解释 |
|---|---|
| `std::move(x)` | 把 `x` 转换成右值表达式，让移动操作有机会发生。 |
| `std::forward<T>(x)` | 在模板中保持参数原本的值类别。 |

---

# 118. `volatile`

```cpp
volatile int value;
```

`volatile`：

> 告诉编译器这个对象的值可能被程序之外的因素改变，因此不能随意优化对它的访问。

常见于：

- 内存映射 I/O
- 特殊硬件寄存器
- 某些底层系统代码

注意：

> `volatile` 不是线程同步工具，也不能代替 `std::atomic`。

---

# 119. `extern`

```cpp
// file1.cpp
int globalValue = 10;
```

另一个文件：

```cpp
// file2.cpp
extern int globalValue;
```

`extern`：

> 声明某个变量/函数的定义位于其他地方。

---

# 120. `thread_local`

```cpp
thread_local int counter = 0;
```

表示：

> 每个线程拥有自己独立的 `counter`。

例如两个线程：

```text
线程 A → counter = 10
线程 B → counter = 20
```

它们互不共享这个变量。

---

# 121. `inline`

```cpp
inline int add(int a, int b) {
    return a + b;
}
```

`inline`：

> 可以允许函数/变量在多个翻译单元中定义，并向编译器表达内联相关意图。

重要：

> `inline` 不等于“编译器一定把函数展开”。

---

# 122. `mutable`

```cpp
class A {
public:
    mutable int count = 0;
};
```

例如：

```cpp
const A a;

a.count++;
```

允许修改 `mutable` 成员。

常见于：

> 缓存、计数器、延迟计算等不影响对象逻辑状态的内部数据。

---

# 123. `register`

```cpp
register int x = 10;
```

这是历史遗留写法。

现代 C++ 中：

> 基本不需要使用它。

---

# 124. `asm`

```cpp
asm("...");
```

用于编译器相关的汇编扩展。

注意：

> `asm` 的具体行为高度依赖编译器和平台，普通 C++ 开发通常不会使用。

---

# 125. `operator` 关键字

`operator` 用于：

> 定义或调用运算符重载函数。

例如：

```cpp
class A {
public:
    int value;

    A operator+(const A& other) const {
        return A{value + other.value};
    }
};
```

---

# 126. 运算符英文关键字

C++ 还提供一组英文形式：

| 写法 | 等价符号 | 解释 |
|---|---|---|
| `and` | `&&` | 逻辑与。 |
| `or` | `||` | 逻辑或。 |
| `not` | `!` | 逻辑非。 |
| `bitand` | `&` | 按位与。 |
| `bitor` | `\|` | 按位或。 |
| `xor` | `^` | 按位异或。 |
| `compl` | `~` | 按位取反。 |
| `and_eq` | `&=` | 按位与后赋值。 |
| `or_eq` | `\|=` | 按位或后赋值。 |
| `xor_eq` | `^=` | 异或后赋值。 |
| `not_eq` | `!=` | 不等于。 |

实际项目中一般更常见：

```cpp
&&
||
!
&
|
^
~
```

---

# 127. 三元运算符 `?:`

```cpp
int a = 10;
int b = 20;

int max = a > b ? a : b;
```

结构：

```text
条件 ? 条件为真时的值 : 条件为假时的值
```

等价于简单的：

```cpp
int max;

if (a > b) {
    max = a;
} else {
    max = b;
}
```

---

# 128. 逗号 `,`

常见用途：

```cpp
int a = 10, b = 20;
```

函数参数：

```cpp
foo(a, b);
```

模板参数：

```cpp
std::pair<int, double>
```

C++ 中逗号既可以作为分隔符，也有逗号运算符的语义，但初学时首先把它理解为“分隔不同项目”即可。

---

# 129. 分号 `;`

```cpp
int x = 10;
```

最后：

```cpp
;
```

表示语句结束。

类定义后也需要：

```cpp
class A {
};
```

注意最后也有：

```cpp
;
```

---

# 130. 大括号 `{}`

用途非常多：

## 代码块

```cpp
if (x > 0) {
    std::cout << x;
}
```

## 类

```cpp
class A {
};
```

## 初始化

```cpp
int x{10};
```

## 数组

```cpp
int arr[] = {1, 2, 3};
```

## Lambda

```cpp
auto f = [] {
};
```

---

# 131. 圆括号 `()`

常见用途：

## 函数调用

```cpp
foo();
```

## 函数参数

```cpp
int add(int a, int b);
```

## 条件

```cpp
if (x > 0)
```

## 类型转换/构造

```cpp
int x(10);
```

---

# 132. 尖括号 `<>`

主要用途：

## 模板

```cpp
std::vector<int>
```

## 比较

```cpp
a < b
a > b
```

## 输入输出

```cpp
std::cout << x;
std::cin >> x;
```

所以看到 `<` 和 `>` 时一定要结合上下文判断。

---

# 133. `.*` 与 `->*`

这两个非常少见，但属于 C++ 语法。

```cpp
class A {
public:
    int value;
};

int A::* member = &A::value;

A a;

std::cout << a.*member;
```

这里：

```cpp
.*
```

通过对象和成员指针访问成员。

如果是对象指针：

```cpp
A* p = &a;

std::cout << p->*member;
```

这里：

```cpp
->*
```

通过对象指针和成员指针访问成员。

---

# 134. 成员函数指针

```cpp
class A {
public:
    void hello() {
        std::cout << "hello";
    }
};

void (A::*func)() = &A::hello;

A a;

(a.*func)();
```

这是比较高级的语法。

初学阶段只需要知道：

```text
.*
->*
```

与“成员指针”有关即可。

---

# 135. `...`

`...` 常见于模板参数包。

```cpp
template<typename... Args>
void foo(Args... args) {
}
```

这里：

```text
typename... Args → 一组类型
Args...           → 一组参数类型
args...           → 一组参数
```

还可以用于折叠表达式：

```cpp
template<typename... Args>
void print(Args... args) {
    (std::cout << ... << args);
}
```

---

# 136. `std::ranges`

C++20 引入的现代范围库，常见形式：

```cpp
std::ranges::sort(numbers);
```

相比：

```cpp
std::sort(numbers.begin(), numbers.end());
```

可以更直接地对整个 range 操作。

---

# 137. `std::span`

```cpp
void print(std::span<const int> data) {
    for (int x : data) {
        std::cout << x;
    }
}
```

`span`：

> 一个不拥有数据的连续内存视图。

它可以查看：

```cpp
std::vector
std::array
普通数组
```

等连续数据。

---

# 138. `std::string_view`

```cpp
void print(std::string_view text) {
    std::cout << text;
}
```

`string_view`：

> 不拥有字符串数据的轻量级字符串视图。

通常用于：

> 减少不必要的字符串复制。

---

# 139. `std::filesystem`

```cpp
#include <filesystem>

namespace fs = std::filesystem;

fs::path path = "test.txt";

if (fs::exists(path)) {
    std::cout << "存在";
}
```

`filesystem`：

> 用于文件、目录、路径等操作。

---

# 140. `std::chrono`

```cpp
#include <chrono>

auto start = std::chrono::steady_clock::now();

// ...

auto end = std::chrono::steady_clock::now();

auto elapsed = end - start;
```

`chrono`：

> 用于时间点、时间长度和时钟操作。

---

# 141. `std::thread`

```cpp
#include <thread>

std::thread t([] {
    std::cout << "hello";
});

t.join();
```

`std::thread`：

> 创建和管理线程。

---

# 142. `std::mutex`

```cpp
#include <mutex>

std::mutex m;

m.lock();

// 临界区

m.unlock();
```

实际更推荐 RAII：

```cpp
std::lock_guard<std::mutex> lock(m);
```

`mutex`：

> 用于保护多个线程共享的数据。

---

# 143. `std::atomic`

```cpp
#include <atomic>

std::atomic<int> counter = 0;

counter++;
```

`atomic`：

> 提供原子操作，用于多线程共享数据同步。

不要把：

```cpp
volatile
```

当成：

```cpp
atomic
```

两者用途完全不同。

---

# 144. `std::move` / `unique_ptr` / RAII

现代 C++ 非常重要的思想：

```cpp
{
    auto p = std::make_unique<int>(10);

    // 使用 p
}
// 离开作用域后自动释放
```

这背后的核心思想叫：

> RAII（资源获取即初始化）。

简单理解：

```text
创建对象 → 获得资源
对象销毁 → 自动释放资源
```

---

# 145. C++ 关键字总表

下面是适合最后背诵的关键词集合：

```text
alignas
alignof
and
and_eq
asm
auto
bitand
bitor
bool
break
case
catch
char
char8_t
char16_t
char32_t
class
compl
concept
const
consteval
constexpr
constinit
const_cast
continue
co_await
co_return
co_yield
decltype
default
delete
do
double
dynamic_cast
else
enum
explicit
export
extern
false
float
for
friend
goto
if
inline
int
long
mutable
namespace
new
noexcept
not
not_eq
nullptr
operator
or
or_eq
private
protected
public
register
reinterpret_cast
requires
return
short
signed
sizeof
static
static_assert
static_cast
struct
switch
template
this
thread_local
throw
true
try
typedef
typeid
typename
union
unsigned
using
virtual
void
volatile
wchar_t
while
xor
xor_eq
```

---

# 146. C++ 符号总表

| 符号 | 常见含义 |
|---|---|
| `+` | 加法、正号、重载运算符 |
| `-` | 减法、负号、重载运算符 |
| `*` | 乘法、指针、解引用 |
| `/` | 除法 |
| `%` | 取模 |
| `++` | 自增 |
| `--` | 自减 |
| `=` | 赋值 |
| `==` | 相等比较 |
| `!=` | 不等比较 |
| `<` | 小于、模板 |
| `>` | 大于、模板 |
| `<=` | 小于等于 |
| `>=` | 大于等于 |
| `<=>` | 三路比较 |
| `&&` | 逻辑与、右值引用 |
| `||` | 逻辑或 |
| `!` | 逻辑非 |
| `&` | 取地址、引用、按位与 |
| `|` | 按位或 |
| `^` | 按位异或 |
| `~` | 按位取反、析构函数中的一部分 |
| `<<` | 左移、输出 |
| `>>` | 右移、输入 |
| `+=` | 加后赋值 |
| `-=` | 减后赋值 |
| `*=` | 乘后赋值 |
| `/=` | 除后赋值 |
| `%=` | 取模后赋值 |
| `&=` | 按位与后赋值 |
| `|=` | 按位或后赋值 |
| `^=` | 异或后赋值 |
| `<<=` | 左移后赋值 |
| `>>=` | 右移后赋值 |
| `?:` | 三元条件运算符 |
| `.` | 对象成员访问 |
| `->` | 指针成员访问 |
| `::` | 作用域解析 |
| `.*` | 对象 + 成员指针 |
| `->*` | 指针 + 成员指针 |
| `&x` | 获取 `x` 地址 |
| `*p` | 获取 `p` 指向对象 |
| `[]` | 数组下标、Lambda 捕获 |
| `()` | 函数调用、参数、分组 |
| `{}` | 代码块、初始化、类体 |
| `,` | 分隔符、逗号运算符 |
| `;` | 语句结束 |
| `...` | 参数包、折叠表达式等 |
| `#` | 预处理器 |
| `##` | 宏 Token 拼接 |
| `"` | 字符串字面量 |
| `'` | 字符字面量 |

---

# 147. 新手最容易混淆的写法

## `=` vs `==`

```cpp
x = 10;
```

意思：

> 把 10 赋给 x。

```cpp
x == 10;
```

意思：

> 判断 x 是否等于 10。

---

## `.` vs `->`

```cpp
Person p;
p.age;
```

对象使用：

```cpp
.
```

对象指针：

```cpp
Person* p;

p->age;
```

使用：

```cpp
->
```

---

## `::` vs `.`

```cpp
p.age
```

表示：

> 对象 `p` 的成员。

```cpp
Person::Type
```

表示：

> `Type` 属于 `Person` 作用域。

---

## `*p` vs `&p`

```cpp
*p
```

表示：

> 通过指针找到对象。

```cpp
&p
```

表示：

> 获取 `p` 的地址。

可以记：

```text
& → 我要地址
* → 我要地址指向的数据
```

---

## `const int*` vs `int* const`

```cpp
const int* p;
```

意思：

> 数据不能通过 `p` 修改。

```cpp
int* const p = &x;
```

意思：

> `p` 这个指针不能重新指向别处。

---

## `++x` vs `x++`

```cpp
++x;
```

先加，再使用。

```cpp
x++;
```

先使用，再加。

---

## `new` vs `new[]`

```cpp
new int;
```

配：

```cpp
delete p;
```

而：

```cpp
new int[10];
```

配：

```cpp
delete[] p;
```

---

## `class` vs `struct`

```text
class  → 默认 private
struct → 默认 public
```

除此之外，两者实际上都可以拥有：

```text
成员变量
成员函数
构造函数
析构函数
继承
模板
private
protected
public
virtual
```

---

## `const` vs `constexpr` vs `consteval` vs `constinit`

```text
const
    ↓
不能通过该对象修改

constexpr
    ↓
可以用于编译期计算

consteval
    ↓
必须编译期计算

constinit
    ↓
保证静态初始化
```

---

# 148. 一张图理解 C++ 常见符号

```text
                    C++ 符号
                       │
        ┌──────────────┼──────────────┐
        │              │              │
      运算符         成员访问       语法符号
        │              │              │
   + - * / %       .  ->  ::       () [] {}
   == != < >       .* ->*          ; , :
   && || !         │               <>
   & | ^ ~         │               ...
   << >>           │
   = += -=         │
   <=>             │
```

---

# 149. 阅读 C++ 代码的推荐顺序

看到一行复杂 C++：

```cpp
const std::vector<std::unique_ptr<Person>>& people;
```

不要一次全部理解。

从右往左拆：

```text
people
↓
&
↓
const
↓
std::vector< ... >
↓
std::unique_ptr<Person>
```

最终理解：

```text
people
→ 一个引用
→ 引用到 const vector
→ vector 里面保存 unique_ptr
→ unique_ptr 指向 Person
```

---

# 150. 再看一个复杂例子

```cpp
std::vector<std::unique_ptr<Person>> people;

for (const auto& person : people) {
    person->sayHello();
}
```

逐层理解：

```text
std::vector
    ↓
一个动态数组

std::unique_ptr<Person>
    ↓
数组中的每一个元素都是智能指针
    ↓
指向 Person

const auto&
    ↓
遍历时不复制智能指针
    ↓
也不修改它

person->sayHello()
    ↓
person 是指针
    ↓
所以使用 ->
    ↓
调用 Person::sayHello()
```

这就是为什么学习 C++ 时：

> 不要死记符号，而要学会“拆语法”。

---

# 151. C++ 常见关键字分类记忆

```text
基础类型
├── bool
├── char
├── int
├── long
├── float
├── double
└── void

变量/类型
├── auto
├── decltype
├── const
├── constexpr
├── consteval
├── constinit
├── static
├── extern
├── mutable
└── thread_local

控制流程
├── if
├── else
├── switch
├── case
├── default
├── for
├── while
├── do
├── break
├── continue
├── goto
└── return

面向对象
├── class
├── struct
├── public
├── private
├── protected
├── virtual
├── override
├── final
├── friend
└── this

模板
├── template
├── typename
├── concept
└── requires

内存
├── new
├── delete
├── nullptr
└── sizeof

异常
├── try
├── catch
├── throw
└── noexcept

类型转换
├── static_cast
├── dynamic_cast
├── const_cast
└── reinterpret_cast

C++20
├── concept
├── requires
├── consteval
├── constinit
├── char8_t
├── co_await
├── co_yield
├── co_return
├── module
├── import
└── export
```

---

# 152. 最后：不会 C++ 时，优先掌握什么？

如果完全零基础，不需要一次把这整张表背下来。

推荐按这个顺序：

```text
① 变量
   int / double / bool / char

② 运算符
   + - * / %
   == != < >
   && || !

③ 控制流
   if / else
   for / while
   break / continue
   switch

④ 函数
   函数
   参数
   return

⑤ 数组和字符串
   []
   std::string
   std::vector

⑥ 指针和引用
   *
   &
   ->
   nullptr

⑦ class / struct
   public / private
   构造函数
   析构函数
   this

⑧ 继承和多态
   :
   virtual
   override
   final

⑨ namespace
   namespace
   using
   ::

⑩ 模板
   template
   typename
   auto

⑪ 现代 C++
   constexpr
   lambda
   unique_ptr
   shared_ptr
   move

⑫ C++20
   concept
   requires
   ranges
   <=> 
   coroutine
   modules
```

**真正开始阅读 C++ 代码时，最值得先彻底弄懂的符号是：**

```text
*
&
&&
.
->
::
[]
()
{}
<
>
<<
>>
=
==
:
?
...
```

这些符号一旦掌握，C++ 代码的可读性会提升非常明显。
