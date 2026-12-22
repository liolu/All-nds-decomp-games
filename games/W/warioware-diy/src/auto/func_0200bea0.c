/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u32 func_0200b738();                   /* extern */
M2C_UNK func_0200bf04(); /* extern */

s32 func_0200bea0(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r7;
    u32 temp_r0;

    temp_r0 = func_0200b738(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), arg4);
    temp_r7 = arg1 - ((s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1);
    func_0200bf04(arg0, temp_r7, arg2, arg3, arg4, arg5, arg6);
    return temp_r7;
}
