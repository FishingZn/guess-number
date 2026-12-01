#include <iostream>
#include <random>  // ① 引入随机数库
void NumberMaker(){

std::random_device rd;                     // ② 种子源（给个随机起点）
std::mt19937 gen(rd());                    // ③ 随机数引擎（产生乱数的算法）
std::uniform_int_distribution<int> dist(1, 100);  // ④ 范围：闭区间 [1, 100]

int answer = dist(gen);        // ⑤ 每次调用生成一个 1~100 的随机数
}