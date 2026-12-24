/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020305b8(s32 arg0, s32 arg1, s16 arg2, s16 arg3) {
    s32 temp_r0;

    if (arg3 != 0) {
        temp_r0                         = (arg1 * 0x30) + arg0;
        M2C_FIELD(temp_r0, s16 *, 0x22) = arg3;
        M2C_FIELD(temp_r0, s16 *, 0x20) = arg2;
        return;
    }
    M2C_FIELD(((arg1 * 0x30) + arg0), s16 *, 0x1A) = arg2;
}
