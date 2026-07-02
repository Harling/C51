#include <reg52.h>

// D1对应P2.0，定义引脚
sbit LED1 = P2^0;

void main(void)
{
    while(1)   // 死循环，程序持续运行
    {
        LED1 = 0;  // P2.0输出低电平，D1点亮
    }
}