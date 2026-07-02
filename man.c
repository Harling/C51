#include <reg52.h>
typedef unsigned int uint;
typedef unsigned char uchar;

// 500ms延时函数 11.0592MHz晶振
void Delay500ms(void)
{
    uint i,j;
    for(i=500; i>0; i--)
        for(j=880; j>0; j--);
}

void main(void)
{
    uchar num;
    while(1)
    {
        // 循环移位，依次点亮D1~D8
        for(num = 0; num < 8; num++)
        {
            P2 = ~(1 << num);  // 取反：1左移后取反，对应引脚输出低电平点亮
            Delay500ms();
        }
    }
}