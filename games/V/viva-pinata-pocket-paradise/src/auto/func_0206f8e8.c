/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020b78d4;

void func_0206f8e8(s32 arg0) {
    s32 temp_r3;

    temp_r3 = 1 << arg0;
    if (!(data_020b78d4 & temp_r3)) {
        data_020b78d4 |= temp_r3;
    }
}
