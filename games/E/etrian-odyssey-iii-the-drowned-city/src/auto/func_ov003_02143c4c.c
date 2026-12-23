/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020772f0();            /* extern */
s32 func_020a0c5c();                              /* extern */
void *func_ov003_021426c0();                        /* extern */
s32 func_ov003_02144100();                   /* extern */

void func_ov003_02143c4c(void) {
    void *temp_r4;

    temp_r4 = func_ov003_021426c0();
    if ((u32) (func_ov003_02144100(1) - 1) > 1U) {
        return;
    }
    if ((s32) M2C_FIELD(temp_r4, s8 *, 0x8C) >= 0) {
        func_020772f0((u8) M2C_FIELD(temp_r4, s8 *, 0x8C),
                      func_020a0c5c(M2C_FIELD((temp_r4 + M2C_FIELD(temp_r4, s32 *, 0x40)), u8 *, 0x68)), 0);
    }
    M2C_FIELD(temp_r4, s8 *, 0x35)  = 0;
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
}
