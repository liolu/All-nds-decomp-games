/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02068de8(s32 *arg0, s32 arg1) {
    s32 temp_r1;

    if (arg1 != 0) {
        temp_r1 = arg1 - *arg0;
        return (s32) (temp_r1 + ((u32) (temp_r1 >> 1) >> 0x1E)) >> 2;
    }
    return 0xFFFF;
}
