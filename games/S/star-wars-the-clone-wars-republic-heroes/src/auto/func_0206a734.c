/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s16 data_020bc200;

void func_0206a734(void) {
    data_020bc200 = ((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
}
