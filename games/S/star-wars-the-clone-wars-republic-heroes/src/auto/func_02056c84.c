/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern u16 data_020b2ff0;

void func_02056c84(s32 arg0) {
    data_020b2ff0 |= 1 << arg0;
}
