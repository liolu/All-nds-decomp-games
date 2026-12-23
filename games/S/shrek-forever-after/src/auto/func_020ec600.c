/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern u16 data_0214d8bc;

void func_020ec600(s32 arg0) {
    data_0214d8bc |= (u16) (1 << arg0);
}
