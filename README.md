# C++ 课堂练习

- 课程：C++ 程序设计
- 姓名：____（提交前可填）
- 说明：课堂练习按次整理，每个文件可单独编译运行。

## 目录

### 第一次课（基础语法）

| 文件 | 内容 |
|---|---|
| `class/class_practice1.cpp` | 利润提成计算 |
| `class/class_practice2.cpp` | 电影评分 |
| `class/class_practice3.cpp` | 回文数判断 |
| `class/class_practice4.cpp` | 100~999 水仙花数 |
| `class/class_practice5.cpp` | a + aa + aaa + … |
| `class/class_practice6.cpp` | 9×9 乘法表 |
| `class/class_practice7.cpp` | 数列 a[n] = a[n-1] + a[n-3] |
| `class/class_practice8.cpp` | 数列 a[n+1] = 2*(a[n]+1) |

### 第二次课（函数与递归）

| 文件 | 内容 |
|---|---|
| `class2/class2_practice.cpp` | 引用传参的 swap：交换两个整数 |
| `class2/class2_practice1.cpp` | 整数除法，除数为 0 时输出 -1 |
| `class2/class2_practice2.cpp` | 判断素数 |
| `class2/class2_practice3.cpp` | 最大公约数与最小公倍数 |
| `class2/class2_practice4.cpp` | 递归求斐波那契数 |
| `class2/class2_practice5.cpp` | 递归求整数幂 |
| `class2/class2_practice6.cpp` | 递归求浮点数幂 |
| `class2/class2_practice7.cpp` | 递归求幂：double 支持负指数，long long 仅非负指数 |

### 第三次课（static / 友元）

| 文件 | 内容 |
|---|---|
| `class3/class3_practice1.cpp` | static 数据成员：统计创建的对象个数 |
| `class3/class3_practice2.cpp` | static 数据成员 + 成员函数 |
| `class3/class3_practice3.cpp` | 全局变量与局部变量的作用域 |
| `class3/class3_practice4.cpp` | static 成员函数的调用 |
| `class3/class3_practice5.cpp` | 友元的三种写法：友元成员函数 / 友元类 / 友元全局函数 |

### 第四次课（指针与迭代器）

| 文件 | 内容 |
|---|---|
| `class4/class4_practice1.cpp` | 指针 `++` / `--` 与数组步长，越界访问演示 |
| `class4/class4_practice2.cpp` | 指针相减，`long*` 强转后相减单位的变化 |
| `class4/class4_practice3.cpp` | 数组作实参传给指针形参，const 形参 |
| `class4/class4_practice4.cpp` | `min_element` 返回迭代器与 `vector::erase` |
| `class4/class4_practice5.cpp` | 指针保存地址：变量改值后 `*p` 随之更新 |
| `class4/class4_practice6.cpp` | 结构体成员指针与函数默认参数 |
| `class4/class4_practice7.cpp` | `const char*` 遍历字符串，统计非空格字符 |
| `class4/class4_practice8.cpp` | 递归：斐波那契数列与字符串反转 |

### 第五次课（继承与派生）

| 文件 | 内容 |
|---|---|
| `class5/class5_practice1.cpp` | 基类构造函数默认参数，派生类输出 a、b |
| `class5/class5_practice2.cpp` | 空基类派生的默认构造 |
| `class5/class5_practice3.cpp` | 派生类构造函数给基类 protected 成员赋值 |
| `class5/class5_practice4.cpp` | 多继承：A、B、C 的构造与析构顺序 |
| `class5/class5_practice5.cpp` | 继承：矩形与圆求面积 |
| `class5/class5_practice6.cpp` | 基类指针与派生类指针调用同名函数 |

### 第六次课（虚函数与运算符重载）

| 文件 | 内容 |
|---|---|
| `class6/class6_practice1.cpp` | 虚函数与多态：`Animal` 基类，`Dog` / `Cat` 重写 `speak` |
| `class6/class6_practice2.cpp` | 抽象类与函数对象：用梯形法求定积分 |
| `class6/class6_practice3.cpp` | 银行账户模拟：日期类、累加器、抽象基类 Account 与储蓄 / 信用账户 |
| `class6/class6_practice4.cpp` | 抽象基类 Shape：虚函数求面积与周长 |
| `class6/class6_practice5.cpp` | 运算符重载 `++` / `--` 的前置与后置版本 |

## 编译与运行

```bash
g++ -std=c++17 -Wall -Wextra class/class_practice1.cpp -o class_practice1
./class_practice1

g++ -std=c++17 -Wall -Wextra class2/class2_practice.cpp -o class2_practice
./class2_practice
```

把文件名换成对应文件即可。
