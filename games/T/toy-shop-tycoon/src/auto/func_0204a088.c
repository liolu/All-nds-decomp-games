/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0201c66c();
s32 func_0201b5a4();
void func_0204a088(void *arg0, void *arg1, s32 arg2, void *arg3, u8 *arg4) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r11;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    u32 temp_r2_2;
    u8 temp_r2_4;
    u8 temp_r2_5;
    u8 temp_r2_6;

    temp_r2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x580), s32 *, 0x18);
    temp_r6   = (s32) (((s64) (s32) (temp_r2_2) * 0x800 + 0x800) >> 0xC);
    if ((u32) M2C_FIELD(arg3, u32 *, 8) < 4U) {
        func_0201c66c(arg3, 4);
    }
    *arg4    = 0;
    temp_r5  = M2C_FIELD(arg1, s32 *, 0);
    temp_r7  = temp_r5 - temp_r6;
    temp_r4  = M2C_FIELD(arg1, s32 *, 4);
    temp_r11 = temp_r4 - temp_r6;
    temp_r0  = func_0201b5a4((s32) M2C_FIELD(arg0, void **, 0x580), temp_r7, temp_r11);
    if (temp_r0 != 0) {
        temp_r2_2                                                = *arg4;
        *arg4                                                    = temp_r2_2 + 1;
        *(s32 *) (M2C_FIELD(arg3, s32 *, 0xC) + (temp_r2_2 * 4)) = temp_r0;
    }
    temp_r0_2 = func_0201b5a4((s32) M2C_FIELD(arg0, void **, 0x580), temp_r7, temp_r4 + temp_r6);
    if (temp_r0_2 != 0) {
        temp_r2_4                                                = *arg4;
        *arg4                                                    = temp_r2_4 + 1;
        *(s32 *) (M2C_FIELD(arg3, s32 *, 0xC) + (temp_r2_4 * 4)) = temp_r0_2;
    }
    temp_r0_3 = func_0201b5a4((s32) M2C_FIELD(arg0, void **, 0x580), temp_r5 + temp_r6, temp_r11);
    if (temp_r0_3 != 0) {
        temp_r2_5                                                = *arg4;
        *arg4                                                    = temp_r2_5 + 1;
        *(s32 *) (M2C_FIELD(arg3, s32 *, 0xC) + (temp_r2_5 * 4)) = temp_r0_3;
    }
    temp_r0_4 = func_0201b5a4((s32) M2C_FIELD(arg0, void **, 0x580), temp_r5 + temp_r6, temp_r4 + temp_r6);
    if (temp_r0_4 == 0) {
        return;
    }
    temp_r2_6                                                = *arg4;
    *arg4                                                    = temp_r2_6 + 1;
    *(s32 *) (M2C_FIELD(arg3, s32 *, 0xC) + (temp_r2_6 * 4)) = temp_r0_4;
}
