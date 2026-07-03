#include <reg52.h>
typedef unsigned int uint;
typedef unsigned char uchar;

sbit KEY = P3^0;   // 定义独立按键S1，P3.0

// 500ms软件延时
void Delay500ms(void)
{
    uint i,j;
    for(i=500; i>0; i--)
        for(j=110; j>0; j--);
}

// 按键消抖延时
void DelayMs(uint ms)
{
    uint i,j;
    for(i=ms; i>0; i--)
        for(j=110; j>0; j--);
}

void main(void)
{
    uchar num;
    bit run_flag = 1;  // 运行标志位，1=流水开启，0=停止
    while(1)
    {
        // 检测按键按下
        if(KEY == 0)
        {
            DelayMs(100);    // 消抖
            if(KEY == 0)    // 确认按键按下
            {
                run_flag = ~run_flag; // 翻转启停状态
                while(KEY == 0); // 等待松手，避免连按
            }
        }

        if(run_flag) // 标志位为1，执行流水灯
        {
            for(num = 0; num < 8; num++)
            {
                P2 = ~(1 << num);
                Delay500ms();
                // 循环内持续检测按键，随时可以暂停
                if(KEY == 0)
                {
                    DelayMs(10);
                    if(KEY == 0)
                    {
                        run_flag = ~run_flag;
                        while(KEY == 0);
                        P2 = 0xFF; // 停止时全部熄灭
                        break;
                    }
                }
            }
        }
        else // 标志位为0，灯全灭
        {
            P2 = 0xFF;
        }
    }
}