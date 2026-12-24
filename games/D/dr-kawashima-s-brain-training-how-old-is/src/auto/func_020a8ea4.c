/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020a8ea4(s16 *arg0, s32 *arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5) {
    u32 temp_r2;

    if (!(arg5 & 8)) {
        if (arg4 & 8) {
            *arg0 = arg2;
            *arg1 |= 8;
        } else {
            *arg0 = 0;
        }
        return;
    }
    if (arg4 & 8) {
        temp_r2 = arg2 + arg3;
        *arg0   = (s16) ((s32) (temp_r2 + (temp_r2 >> 0x1F)) >> 1);
    } else {
        *arg0 = arg3;
    }
    *arg1 |= 8;
}
