/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern u16 data_020c2950;

void func_0203fe68(s32 arg0) {
    data_020c2950 |= 1 << arg0;
}
