/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020bbf04;

void func_0202478c(s32 arg0) {
    data_020bbf04 |= 1 << (arg0 - 0x195);
}
