#include <reg52.h>
typedef unsigned int uint;
typedef unsigned char uchar;

sbit LED1 = P2^4;

// 简易延时函数，晶振xxx MHz，约xx ms延时
void Delay500ms(uint t)
{
    uint i,j;
    for(i=t; i>0; i--)
        for(j=8800; j>0; j--);
}

void main(void)
{
    while(1)
    {
        LED1 = 0;   // 亮
        Delay500ms(1);
        LED1 = 1;   // 灭
        Delay500ms(1);
    }
}