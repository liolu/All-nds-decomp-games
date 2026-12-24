/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020a8dcc(s16 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_ip;
    s32 temp_r3;
    s32 temp_r4;

    temp_r4 = arg5 & 4;
    if ((temp_r4 != 0) && (arg6 & 0x20) && (arg6 & 4)) {
        temp_ip = (arg3 * 3) + (arg4 + (arg2 * 4));
        *arg0   = (s16) ((s32) (temp_ip + ((u32) (temp_ip >> 2) >> 0x1D)) >> 3);
        *arg1 |= 4;
        return;
    }
    if ((temp_r4 != 0) && (arg6 & 4)) {
        temp_r3 = (arg2 * 3) + arg4;
        *arg0   = (s16) ((s32) (temp_r3 + ((u32) (temp_r3 >> 1) >> 0x1E)) >> 2);
        *arg1 |= 4;
        return;
    }
    if (arg6 & 4) {
        *arg1 |= 4;
    }
    if (arg6 & 2) {
        *arg1 |= 2;
    }
    if (arg6 & 1) {
        *arg1 |= 1;
    }
    *arg0 = (s16) arg4;
}
