/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201bbb4(s32 arg0, s32 arg1) {
    s8 temp_r1;

    temp_r1 = M2C_FIELD((arg0 + arg1), s8 *, 0x48E);
    if ((s32) temp_r1 < 0) {
        return 0;
    }
    return temp_r1 + 0x12D;
}
