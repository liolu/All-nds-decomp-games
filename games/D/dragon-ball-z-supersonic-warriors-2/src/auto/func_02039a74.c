/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02037204();                                /* extern */
M2C_UNK func_020a4c94(s32, s8);                     /* extern */
M2C_UNK func_020aaea0();                            /* extern */

void func_02039a74(void *arg0) {
    u8 temp_r0;
    u8 temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if (func_02037204() != 0) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r4, u8 *, 2);
    if ((u32) temp_r1 < (u32) M2C_FIELD(temp_r4, u8 *, 1)) {
        M2C_FIELD(temp_r4, u8 *, 2) = (u8) (temp_r1 + 1);
    } else {
        M2C_FIELD(temp_r4, s8 *, 3) = (s8) (M2C_FIELD(temp_r4, s8 *, 3) - 1);
        M2C_FIELD(temp_r4, u8 *, 2) = 0U;
        temp_r0                     = M2C_FIELD(temp_r4, u8 *, 0);
        if (temp_r0 == 1) {
            func_020a4c94(0x0400006C, M2C_FIELD(temp_r4, s8 *, 3));
        } else if (temp_r0 == 5) {
            func_020a4c94(0x0400106C, M2C_FIELD(temp_r4, s8 *, 3));
        } else {
            func_020aaea0();
        }
    }
    if ((s32) M2C_FIELD(temp_r4, s8 *, 3) <= -0x10) {
        M2C_FIELD(arg0, s16 *, 0x20) = 1;
    }
}
