/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
s32 func_0204ad9c();                         /* extern */
M2C_UNK func_020a0a08();                      /* extern */
void *func_020a0c5c();                            /* extern */
s8 func_020a1444();                           /* extern */
M2C_UNK func_020af210();                         /* extern */
void *func_ov003_021426c0();                        /* extern */

s32 func_ov003_02143ed4(void) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;
    u8 temp_r0_3;
    u8 var_r7;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0   = func_ov003_021426c0();
    temp_r0_2 = func_020a0c5c(M2C_FIELD((temp_r0 + M2C_FIELD(temp_r0, s32 *, 0x40)), u8 *, 0x68));
    var_r7    = 0;
    if (M2C_FIELD(temp_r0_2, u8 *, 0) & 2) {
        M2C_FIELD(temp_r0, u8 *, 0x8C) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0xF2);
    }
    do {
        func_020af210((var_r7 * 0xC) + (s32) (temp_r0_2 + 0xC));
        var_r7 += 1;
    } while ((u32) var_r7 < 4U);
    func_020060d8(temp_r0_2 + 0xC, 0, 0x30);
    temp_r0_3 = M2C_FIELD(temp_r0_2, u8 *, 3);
    if ((s32) temp_r0_3 > 5) {
        var_r0 = temp_r0_3 - 5;
        if (var_r0 < 1) {
            var_r0 = 1;
        }
        M2C_FIELD(temp_r0_2, u8 *, 3) = (u8) var_r0;
        M2C_FIELD(temp_r0_2, s32 *, 0xA4) =
            func_0204ad9c((s16) M2C_FIELD(temp_r0_2, s32 *, 4), (s8) M2C_FIELD(temp_r0_2, u8 *, 3));
    }
    M2C_FIELD(temp_r0_2, s32 *, 8)    = -1;
    M2C_FIELD(temp_r0_2, s8 *, 0xC0)  = func_020a1444(temp_r0_2);
    M2C_FIELD(temp_r0_2, s16 *, 0xF0) = 0;
    func_020060d8(temp_r0_2 + 0xCA, 0, 0x26);
    func_020060d8(temp_r0_2 + 0xC2, 0, 8);
    func_020a0a08(temp_r0_2);
    temp_r1 = M2C_FIELD(temp_r0_2, s32 *, 0x78);
    if ((s32) M2C_FIELD(temp_r0_2, s16 *, 0xA0) > temp_r1) {
        M2C_FIELD(temp_r0_2, s16 *, 0xA0) = (s16) temp_r1;
    }
    temp_r1_2 = M2C_FIELD(temp_r0_2, s32 *, 0x7C);
    if ((s32) M2C_FIELD(temp_r0_2, s16 *, 0xA2) > temp_r1_2) {
        M2C_FIELD(temp_r0_2, s16 *, 0xA2) = (s16) temp_r1_2;
    }
    return 1;
}
