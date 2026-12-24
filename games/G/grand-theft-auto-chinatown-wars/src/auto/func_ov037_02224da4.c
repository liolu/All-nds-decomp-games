/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov037_02224da4(s32 arg0) {
    u32 temp_r1;

    temp_r1 = 0x100 - arg0;
    return (s32) (temp_r1 + (temp_r1 >> 0x1F)) >> 1;
}
