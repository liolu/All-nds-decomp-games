#include "m2c.h"

M2C_UNK func_02028d00();                      /* extern */
s32 func_02028e90();            /* extern */
s16 func_0202e4a4();           /* extern */
s32 func_02041430(); /* extern */

s32 func_0204156c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    s32 sp8;

    if (func_02041430(arg0, arg2, arg4, arg5, (s32) arg6, &sp8) == 0) {
        return 0;
    }
    if (func_02028e90(arg0, arg1, sp8) == 0) {
        func_02028d00(arg0);
        return 0;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s16 *, 0x86) = func_0202e4a4(arg3, 0, 0);
        M2C_FIELD(arg0, s16 *, 0x88) = (s16) M2C_FIELD(arg0, s16 *, 0x86);
    }
    return 1;
}
