/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02000d54();                        /* extern */
s32 func_0202bdf4();                          /* extern */
M2C_UNK func_0202bfe4();             /* extern */
M2C_UNK func_0202ec14();                     /* extern */
void *func_0202f368();                              /* extern */
M2C_UNK func_0205bc1c();                     /* extern */
void *func_0206e770();                              /* extern */

void func_0205bfd4(void) {
    void *temp_r5;
    void *temp_r4;
    void *temp_r2;
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r2_2;
    u16 temp_r0_2;
    u16 temp_r0_3;
    s32 temp_r1_3;
    s32 temp_r1_4;
    u16 temp_r0_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 var_r2;
    void *temp_r0_5;

    temp_r5 = func_0202f368();
    temp_r4 = func_0206e770();
    if (M2C_FIELD(temp_r5, u16 *, 0x54) == 0) {
        if (M2C_FIELD(temp_r4, u16 *, 4) != 1) {
            return;
        }
        temp_r2   = M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x48), void **, 0x1C);
        temp_r1_2 = M2C_FIELD(temp_r4, u16 *, 0) - M2C_FIELD(temp_r2, s16 *, 6);
        temp_r0   = M2C_FIELD(temp_r4, u16 *, 2) - M2C_FIELD(temp_r2, s16 *, 8);
        temp_r2_2 = (temp_r1_2 * temp_r1_2) + (temp_r0 * temp_r0);
        if (temp_r2_2 < 0x400) {
            return;
        }
        if (temp_r2_2 > 0x1000) {
            return;
        }
        temp_r0_2 = func_02000d54(temp_r0, temp_r1_2) + 0x4000;
        if (((u32) temp_r0_2 >= 0x3000U) && ((u32) temp_r0_2 <= 0x5000U)) {
            M2C_FIELD(temp_r5, u16 *, 0x54) = 1U;
        } else if (((u32) temp_r0_2 >= 0xB000U) && ((u32) temp_r0_2 <= 0xD000U)) {
            M2C_FIELD(temp_r5, u16 *, 0x54) = 3U;
        }
        if (M2C_FIELD(temp_r5, u16 *, 0x54) == 0) {
            return;
        }
        M2C_FIELD(temp_r5, u16 *, 0x5A)                           = (u16) M2C_FIELD(temp_r4, u16 *, 0);
        M2C_FIELD(temp_r5, u16 *, 0x56)                           = (u16) M2C_FIELD(temp_r5, u16 *, 0x5A);
        M2C_FIELD(temp_r5, u16 *, 0x5C)                           = (u16) M2C_FIELD(temp_r4, u16 *, 2);
        M2C_FIELD(temp_r5, u16 *, 0x58)                           = (u16) M2C_FIELD(temp_r5, u16 *, 0x5C);
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x48), s32 *, 0x20) = 1;
        return;
    } else if (M2C_FIELD(temp_r5, u16 *, 0x54) == 1) {
        if (M2C_FIELD(temp_r4, u16 *, 4) == 1) {
            temp_r0_3 = func_02000d54(M2C_FIELD(temp_r4, u16 *, 2) - M2C_FIELD(temp_r5, u16 *, 0x58),
                                      M2C_FIELD(temp_r4, u16 *, 0) - (M2C_FIELD(temp_r5, u16 *, 0x56) + 2)) +
                        0x4000;
            if (((u32) temp_r0_3 >= 0xB000U) && ((u32) temp_r0_3 <= 0xD000U)) {
                M2C_FIELD(temp_r5, u16 *, 0x56) = (u16) M2C_FIELD(temp_r4, u16 *, 0);
                M2C_FIELD(temp_r5, u16 *, 0x58) = (u16) M2C_FIELD(temp_r4, u16 *, 2);
                temp_r1_4                       = M2C_FIELD(temp_r4, u16 *, 0) - M2C_FIELD(temp_r5, u16 *, 0x5A);
                temp_r1_3                       = M2C_FIELD(temp_r4, u16 *, 2) - M2C_FIELD(temp_r5, u16 *, 0x5C);
                if ((s32) ((temp_r1_4 * temp_r1_4) + (temp_r1_3 * temp_r1_3)) < 0x1000) {
                    return;
                }
                func_0202ec14(0x55);
                M2C_FIELD(temp_r5, u16 *, 0x54) = 2U;
                func_0202bfe4(M2C_FIELD(temp_r5, void **, 0x1C), 0);
                func_0205bc1c(5);
                return;
            }
            M2C_FIELD(temp_r5, u16 *, 0x54)                           = 0U;
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x48), s32 *, 0x20) = 6;
            return;
        }
        M2C_FIELD(temp_r5, u16 *, 0x54)                           = 0U;
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x48), s32 *, 0x20) = 6;
        return;
    } else if (M2C_FIELD(temp_r5, u16 *, 0x54) == 3) {
        if (M2C_FIELD(temp_r4, u16 *, 4) == 1) {
            temp_r0_4 = func_02000d54(M2C_FIELD(temp_r4, u16 *, 2) - M2C_FIELD(temp_r5, u16 *, 0x58),
                                      M2C_FIELD(temp_r4, u16 *, 0) - (M2C_FIELD(temp_r5, u16 *, 0x56) - 2)) +
                        0x4000;
            if (((u32) temp_r0_4 >= 0x3000U) && ((u32) temp_r0_4 <= 0x5000U)) {
                M2C_FIELD(temp_r5, u16 *, 0x56) = (u16) M2C_FIELD(temp_r4, u16 *, 0);
                M2C_FIELD(temp_r5, u16 *, 0x58) = (u16) M2C_FIELD(temp_r4, u16 *, 2);
                temp_r1_6                       = M2C_FIELD(temp_r4, u16 *, 0) - M2C_FIELD(temp_r5, u16 *, 0x5A);
                temp_r1_5                       = M2C_FIELD(temp_r4, u16 *, 2) - M2C_FIELD(temp_r5, u16 *, 0x5C);
                if ((s32) ((temp_r1_6 * temp_r1_6) + (temp_r1_5 * temp_r1_5)) < 0x1000) {
                    return;
                }
                func_0202ec14(0x55);
                M2C_FIELD(temp_r5, u16 *, 0x54) = 2U;
                func_0202bfe4(M2C_FIELD(temp_r5, void **, 0x1C), 0);
                func_0205bc1c(5);
                return;
            }
            M2C_FIELD(temp_r5, u16 *, 0x54)                           = 0U;
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x48), s32 *, 0x20) = 6;
            return;
        }
        M2C_FIELD(temp_r5, u16 *, 0x54)                           = 0U;
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x48), s32 *, 0x20) = 6;
        return;
    } else {
        if (func_0202bdf4(M2C_FIELD(temp_r5, void **, 0x1C)) == 0) {
            return;
        }
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1C), s16 *, 0x1A) = 0;
        for (var_r2 = 4; var_r2 <= 0xA; var_r2 += 1) {
            temp_r0_5                         = ((void **) ((s8 *) temp_r5 + 0x1C))[var_r2];
            M2C_FIELD(temp_r0_5, s16 *, 0x1A) = 0x1F;
        }
        M2C_FIELD(temp_r5, u16 *, 0x54)                           = 0U;
        M2C_FIELD(temp_r5, s32 *, 0x4C)                           = (s32) (M2C_FIELD(temp_r5, s32 *, 0x4C) + 1);
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x48), s32 *, 0x20) = 7;
        return;
    }
}
