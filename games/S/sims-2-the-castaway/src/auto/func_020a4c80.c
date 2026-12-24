/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_020a4c80(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r3;

    if (!(M2C_FIELD(arg0, s32 *, 0x10) & 5) && (arg1 >= 0)) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
        temp_r1 = temp_r3 + arg1;
        if (temp_r1 <= (s32) M2C_FIELD(arg0, s32 *, 8)) {
            M2C_FIELD(arg0, s32 *, 0xC) = temp_r1;
            return M2C_FIELD(arg0, s32 *, 0) + temp_r3;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 4);
    return 0;
}
