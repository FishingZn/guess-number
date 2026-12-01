#include <iostream>
#include <random>  // ① 引入随机数库
#include <string>             
//#include <cstdlib>
// #include <ctime>

int main() {

    int gess;
    int choice;
    int PlayerName;
    std::cout << "Welcome to the number gessing game!please write your name:"<<std::endl;
    std::cin >> PlayerName;
    struct Player {//玩家结构体，包含玩家姓名，分数和猜测次数，以及显示分数的函数。
        int name;
        int scoure;
        int times;
        void showScoure() {
            std::cout <<  name << ",You get: " << scoure <<"Scoure!!!" << std::endl;
        }
        void countScoure(){
            scoure = 10000 - (times * 1000);

        }

    };
    Player Player1;
    Player1.name = PlayerName;//只能暂时用数字名字，以后改为字符串名字
   
while (true) {
    do {
        Player1.scoure = 0;
        Player1.times = 0;
        std::cout << "Please enter 1 to start the game, or 0 to exit: ";
        std::cin >> choice;
        if (choice == 1) {
            std::cout << "Game start! Please gess a number between 1 and 100." << std::endl;
            break;
        }
        else if (choice == 0) {
            std::cout << "Game exit!" << std::endl;
            return 0;
        }
        else std::cout << "Invalid input! Please enter 1 or 0." << std::endl;

    } while (true); {//以下游戏本体//以上开始游戏的部分，用户输入1开始游戏，输入0退出游戏，其他输入提示无效。
       // srand(time(0));    int secret = rand() % 100 + 1;   // 1 到 100 的秘密数字   (最大值 - 最小值 + 1) + 最小值
        std::random_device rd;                     // ② 种子源（给个随机起点）
        std::mt19937 gen(rd());                    // ③ 随机数引擎（产生乱数的算法）
        std::uniform_int_distribution<int> dist(1, 100);  // ④ 范围：闭区间 [1, 100]

        int answer = dist(gen);        // ⑤ 每次调用生成一个 1~100 的随机数
        while (true)//游戏主体部分，用户输入数字进行猜测，程序给出提示，直到猜中为止。
        {
            std::cin >> gess;
            if (gess == answer) {
                std::cout << "You gess right!" << std::endl;
                Player1.countScoure();
                Player1.showScoure();
                break;
            }
            else if (gess < answer) {
                std::cout << "Too small!" << std::endl;
                Player1.times = Player1.times + 1;
            }
            else {
                std::cout << "Too large!" << std::endl;
                Player1.times = Player1.times + 1;
            }
        }
    }
}
return 0;
}
