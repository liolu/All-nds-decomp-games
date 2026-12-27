#include "m2c.h"

u32 func_0204d754();                                /* extern */
s32 func_020900f4();                             /* extern */
s32 func_ov002_021d11f4();                    /* extern */
extern void *data_020f57c0;

s32 func_ov002_021954d0(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void **, 0x5F0);
    if (temp_r0 == NULL) {
        return 1;
    }
    if (func_020900f4(M2C_FIELD(temp_r0, s32 *, 0x60)) == 0) {
        return 1;
    }
    if (M2C_FIELD(data_020f57c0, s8 *, 0x106B8) == 1) {
        return 1;
    }
    if ((func_0204d754() >= 8U) && (func_0204d754() <= 0xAU)) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x380) != -1) {
        return 1;
    }
    if (func_ov002_021d11f4(arg0 + 0x14) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, void **, 0x5C4);
        if ((temp_r0_2 != NULL) && ((u32) (M2C_FIELD(temp_r0_2, s32 *, 0x208) - 0x14) <= 4U) &&
            (M2C_FIELD(arg0, s32 *, 0x540) != 0x366)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
