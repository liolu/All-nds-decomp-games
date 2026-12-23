/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020070c4(M2C_UNK, s32, s32);           /* extern */
s32 func_0204e3a0(s32);                             /* extern */

void func_0207b584(void *arg0, s8 arg1, s8 arg2) {
    s32 temp_r4;

    temp_r4                   = arg1 * arg2;
    M2C_FIELD(arg0, s32 *, 0) = func_0204e3a0(temp_r4 * 2);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4 * 2);
    M2C_FIELD(arg0, s8 *, 8)  = arg1;
    M2C_FIELD(arg0, s8 *, 9)  = arg2;
    func_020070c4(0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s8 *, 0xA) = 1;
}
