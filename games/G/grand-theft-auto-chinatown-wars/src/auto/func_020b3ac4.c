/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
s32 func_020b3ac4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0                         = func_020b2af8() + 0x90B;
    *(s8 *) ((s8 *) temp_r0 + arg1) = (s8) arg2;
    return temp_r0;
}
