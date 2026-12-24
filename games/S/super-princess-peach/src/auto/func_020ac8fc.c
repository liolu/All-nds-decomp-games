/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0206ad6c(s32, s32, s32, M2C_UNK);        /* extern */
s32 func_0206b364(s32, s32, s8, s8);                /* extern */

s32 func_020ac8fc(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_0206ad6c(arg0 + 0xD2CC, arg2, arg3, 1);
    if (!(M2C_FIELD(temp_r0, s32 *, 0x10) & 1) ||
        (func_0206b364(arg0 + 0xD2CC, M2C_FIELD(temp_r0, s32 *, 8), (s8) (arg2 & 0xF), (s8) (arg3 & 0xF)) == 0)) {
        temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 8);
        if ((temp_r0_2 != 4) && (temp_r0_2 != 0x22) && (M2C_FIELD(arg1, s32 *, 0x88) & 0x80000000)) {
            return 1;
        }
    }
    return 0;
}
