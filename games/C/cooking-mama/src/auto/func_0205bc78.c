/* compiler: 1.2/sp4 */
#include "m2c.h"

u32 func_02000d54();                        /* extern */
M2C_UNK func_0202c03c();                 /* extern */
M2C_UNK func_0202ec14();                     /* extern */
void *func_0202f368();                              /* extern */
M2C_UNK func_0205bc1c();                     /* extern */
void *func_0206e770();                              /* extern */

void func_0205bc78(void) {
    void *temp_r5;
    void *temp_r4;
    void *temp_r2;
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r2_2;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1_3;
    s32 temp_r1_4;
    void *temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1_5;
    s32 temp_r1_6;
    void *temp_r0_6;
    s32 temp_r3;
    s32 temp_r2_3;
    s32 temp_r1_7;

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
        if (temp_r2_2 < 0x240) {
            return;
        }
        if (temp_r2_2 > 0x1000) {
            return;
        }
        temp_r0_2 = func_02000d54(temp_r0, temp_r1_2);
        if ((temp_r0_2 >= 0xB000U) && (temp_r0_2 <= 0xD000U)) {
            M2C_FIELD(temp_r5, u16 *, 0x54) = 1U;
        } else if ((temp_r0_2 >= 0x3000U) && (temp_r0_2 <= 0x5000U)) {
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
            temp_r0_3 = func_02000d54(M2C_FIELD(temp_r4, u16 *, 2) - (M2C_FIELD(temp_r5, u16 *, 0x58) - 2),
                                      M2C_FIELD(temp_r4, u16 *, 0) - M2C_FIELD(temp_r5, u16 *, 0x56));
            if ((temp_r0_3 >= 0x3000U) && (temp_r0_3 <= 0x5000U)) {
                M2C_FIELD(temp_r5, u16 *, 0x56) = (u16) M2C_FIELD(temp_r4, u16 *, 0);
                M2C_FIELD(temp_r5, u16 *, 0x58) = (u16) M2C_FIELD(temp_r4, u16 *, 2);
                temp_r1_4                       = M2C_FIELD(temp_r4, u16 *, 0) - M2C_FIELD(temp_r5, u16 *, 0x5A);
                temp_r1_3                       = M2C_FIELD(temp_r4, u16 *, 2) - M2C_FIELD(temp_r5, u16 *, 0x5C);
                if ((s32) ((temp_r1_4 * temp_r1_4) + (temp_r1_3 * temp_r1_3)) < 0x900) {
                    return;
                }
                func_0202ec14(0x55);
                M2C_FIELD(temp_r5, u16 *, 0x54) = 2U;
                temp_r0_4                       = M2C_FIELD((temp_r5 + (M2C_FIELD(temp_r5, s32 *, 0x4C) * 4)), void **, 0x1C);
                func_0202c03c(temp_r0_4, M2C_FIELD(temp_r0_4, u16 *, 0x18) + 7);
                func_0205bc1c(6);
                return;
            }
            M2C_FIELD(temp_r5, u16 *, 0x54)                           = 0U;
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x48), s32 *, 0x20) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x4C) + 3);
            return;
        }
        M2C_FIELD(temp_r5, u16 *, 0x54)                           = 0U;
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x48), s32 *, 0x20) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x4C) + 3);
        return;
    } else if (M2C_FIELD(temp_r5, u16 *, 0x54) == 3) {
        if (M2C_FIELD(temp_r4, u16 *, 4) == 1) {
            temp_r0_5 = func_02000d54(M2C_FIELD(temp_r4, u16 *, 2) - (M2C_FIELD(temp_r5, u16 *, 0x58) + 2),
                                      M2C_FIELD(temp_r4, u16 *, 0) - M2C_FIELD(temp_r5, u16 *, 0x56));
            if ((temp_r0_5 >= 0xB000U) && (temp_r0_5 <= 0xD000U)) {
                M2C_FIELD(temp_r5, u16 *, 0x56) = (u16) M2C_FIELD(temp_r4, u16 *, 0);
                M2C_FIELD(temp_r5, u16 *, 0x58) = (u16) M2C_FIELD(temp_r4, u16 *, 2);
                temp_r1_6                       = M2C_FIELD(temp_r4, u16 *, 0) - M2C_FIELD(temp_r5, u16 *, 0x5A);
                temp_r1_5                       = M2C_FIELD(temp_r4, u16 *, 2) - M2C_FIELD(temp_r5, u16 *, 0x5C);
                if ((s32) ((temp_r1_6 * temp_r1_6) + (temp_r1_5 * temp_r1_5)) < 0x900) {
                    return;
                }
                func_0202ec14(0x55);
                M2C_FIELD(temp_r5, u16 *, 0x54) = 2U;
                temp_r0_6                       = M2C_FIELD((temp_r5 + (M2C_FIELD(temp_r5, s32 *, 0x4C) * 4)), void **, 0x1C);
                func_0202c03c(temp_r0_6, M2C_FIELD(temp_r0_6, u16 *, 0x18) + 7);
                func_0205bc1c(6);
                return;
            }
            M2C_FIELD(temp_r5, u16 *, 0x54)                           = 0U;
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x48), s32 *, 0x20) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x4C) + 3);
            return;
        }
        M2C_FIELD(temp_r5, u16 *, 0x54)                           = 0U;
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x48), s32 *, 0x20) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x4C) + 3);
        return;
    } else {
        M2C_FIELD(temp_r5, s32 *, 0x64) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x64) + 1);
        temp_r3                         = M2C_FIELD(temp_r5, s32 *, 0x4C);
        temp_r2_3                       = M2C_FIELD(temp_r5, s32 *, 0x64) * (0x20 - ((temp_r3 - 4) * 2));
        M2C_FIELD(M2C_FIELD((temp_r5 + (temp_r3 * 4)), void **, 0x1C), s16 *, 6) = (s16) (((s32) temp_r2_3 / 16) + 0x68);
        if (M2C_FIELD(temp_r5, s32 *, 0x64) != 0x10) {
            return;
        }
        M2C_FIELD(temp_r5, u16 *, 0x54) = 0U;
        M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x4C) + 1);
        temp_r1_7                       = M2C_FIELD(temp_r5, s32 *, 0x4C);
        if (temp_r1_7 < 0xA) {
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x48), s32 *, 0x20) = (s32) (temp_r1_7 + 3);
        }
        return;
    }
}
