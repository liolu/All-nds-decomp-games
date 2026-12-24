/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_020278b4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u16 temp_ip;
    u16 temp_r1;

    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    if (((s32) temp_ip >= arg1) && ((s32) temp_ip <= arg3)) {
        temp_r1 = M2C_FIELD(arg0, u16 *, 0xA);
        if (((s32) temp_r1 >= arg2) && ((s32) temp_r1 <= arg4)) {
            return 1;
        }
    }
    return 0;
}
