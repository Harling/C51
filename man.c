#include <reg52.h>
typedef unsigned int uint;
typedef unsigned char uchar;

// 500ms延时函数 11.0592MHz晶振
void Delay500ms(void)
{
    uint i,j;
    for(i=500; i>0; i--)
        for(j=110; j>0; j--);
}


void main(void)
{
    uchar num;
    while(1)
    {
        // 左→右
        for(num = 0; num < 8; num++)
        {
            P2 = ~(1 << num);
            Delay500ms();
        }
        // 右→左
        for(num = 6; num > 0; num--)
        {
            P2 = ~(1 << num);
            Delay500ms();
        }
    }
}