#include "m2c.h"

M2C_UNK func_02027210();  /* extern */
s32 func_020d8cd4();                    /* extern */
s32 func_020d9184();                             /* extern */

void func_02027600(void *arg0) {
    s16 temp_r5;
    s32 temp_r0;

    temp_r5 = M2C_FIELD(arg0, s16 *, 0x124);
    if ((s32) temp_r5 > 0) {
        temp_r0                                      = func_020d8cd4(func_020d9184(0x30 - temp_r5), 0x42000000);
        M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) ((M2C_FIELD((void *) 0x04000060, u16 *, 0) & ~0x3000) | 4);
        M2C_FIELD((void *) 0x04000060, s16 *, 0x2E0) = 0;
        func_02027210(arg0, M2C_FIELD(arg0, s16 *, 0x126), M2C_FIELD(arg0, s16 *, 0x128), (s16) (temp_r5 + 1), temp_r0);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x126) = 0;
    M2C_FIELD(arg0, s16 *, 0x128) = 0;
    M2C_FIELD(arg0, s16 *, 0x124) = 0;
}
