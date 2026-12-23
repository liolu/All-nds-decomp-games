/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02118f10(s32 arg0, s32 *arg1) {
    s32 temp_r1;

    temp_r1 = *arg1 - (arg0 + 4);
    return (s32) (temp_r1 + ((u32) (temp_r1 >> 1) >> 0x1E)) >> 2;
}
