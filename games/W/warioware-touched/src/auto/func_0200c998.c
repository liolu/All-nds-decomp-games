/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02008348(); /* extern */
s32 func_020085dc(); /* extern */
s32 func_0200ca38();                    /* extern */
s32 func_0207bc54();                                /* extern */
extern M2C_UNK data_02114854;

s32 func_0200c998(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s32 arg4, u8 arg5) {
    s32 temp_r0;
    s32 temp_r2;

    if ((func_0207bc54() & 0xF0000000) == 0x20000000) {
        temp_r0 = arg1 & 0x10;
        if (temp_r0 != 0) {
            return temp_r0;
        }
    }
    temp_r2 = arg3 + func_0200ca38(arg0, arg1);
    if (arg5 != 0) {
        return func_02008348(&data_02114854, arg2, temp_r2, arg4, 0x20);
    }
    return func_020085dc(&data_02114854, arg2, temp_r2, arg4, 1);
}
