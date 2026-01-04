#pragma once
#include <iostream>
#include <fstream>
#include <graphics.h>
#include <conio.h>
#include <string>
#include<mmsystem.h>
#pragma comment(lib,"winmm.lib")

// -------------------- 数据设计 --------------------


/*
* 窗口的长宽
* lenth 输出的背景图（窗口）的长度
* width 输出的背景图（窗口）的宽度
*/

const double lenth = 1920;
const double width = 1080;


//存储字体样式的结构体(颜色的16进制代码，字体大小，字体的x坐标，字体的y坐标)
struct Type
{
    int color;  // 字体颜色
    int style;  // 字体样式
    int x;  // 字体的x坐标
    int y;  // 字体的y坐标

    /*
    负责人: 小林
    功能: ini_type: 加载字体样式
    参数: void
    返回值: void
    */
    void ini_type(int the_color, int the_style, int the_x, int the_y)
    {
        color = the_color;
        style = the_style;
        x = the_x;
        y = the_y;
    }
};

/*
* 
* 声明主界面鼠标状态枚举
* 此枚举会在主界面showMenuView中调用
* MMenuMSate:主界面的鼠标状态
* MainMenu 主菜单，即当前鼠标状态下界面会处在在主菜单下
* StartGame 开始新游戏，即当前鼠标状态下界面会跳转到开始新游戏的界面里
* ContinueGame 继续游戏 同理，会跳转到继续游戏的界面里
* QAQ 抽卡
* Archive 保存存档界面
* Stuff 制作人员信息
* Setting 设置界面
* Exite 退出
* 
*/
typedef enum {
    MainMenu, //主菜单 
    StartGame, // 开始游戏
    ContinueGame, // 继续游戏 
    QAQ, // 抽卡 
    Archive,  // 保存存档界面
    Stuff, // 制作人员
    Setting, // 设置界面
    Exite // 退出
}MMenuMState;


// -------------存档---------------

//存档结构体
struct archive {
    int page_cnt; // 当前页面进度
    int txt_cnt; // 当前文本进度
    int gachaChance; // 当前抽卡机会数
    bool goods; // 当前道具是否持有
    void load(int page, int txt, bool good)
    {
        page_cnt = page;
        txt_cnt = txt;
        goods = good;
    }
};

// 声明加载存档界面鼠标状态枚举
// 逻辑与上面的枚举一致
// 在继续游戏界面（加载存档界面中使用）
typedef enum {
    Smenu, // 保持在读取（保存）存档的界面
    Save1, // 存档1
    Save2, // 存档2
    Save3, // 存档3
    Save4, // 存档4
    returnMmunu // 返回主菜单
}LSVState;

// 声明保存存档面鼠标状态枚举
typedef enum {
    STView, 
    returnMmunu1 // 返回主菜单
}STVState;

// 游戏设置结构体
struct GameSettings {
    int volume;                    // 音量 (0-100)
    int textSpeed;                 // 文本显示速度 (1-5)
};



// -------------------- 数据设计 --------------------





// -------------------- service --------------------




/*
* 传入三个参数，文本文件地址，读取的行数，存入的宽字符数组
实现将指定文本文件的指定行读入指定宽字符数组
*/
void loadfile(const wchar_t filename[255], int len, wchar_t* outfile);



/*
    负责人: 现实的延续
    功能: 处传传入存档编号
        保存游戏存档，将存档保存到对应的文件中
   参数: int 处传入参数：存档编号
   返回值: void
*/
bool saveGame(int saveId);
/*
    负责人: 现实的延续
    功能: 处传传入存档编号
        加载游戏存档，将对应的文件中的存档加载好
   参数: int 处传入参数：存档编号
   返回值: void
*/
bool loadSave(int saveId);

/*
    负责人: 现实的延续
    功能:加载游戏
         根据鼠标左键点击位置判断加载到哪个存档
   参数: void
   返回值: void
*/

void loadGame();


// 负责人：凉雨
// 功能：设置系统音量
// 参数：int volume - 音量值(0-100)
// 返回值：void
void setSystemVolume(int volume);

// -------------------- service --------------------

