#include "m2c.h"

M2C_UNK func_ov008_021c7a98();               /* extern */
M2C_UNK func_ov008_021c886c();           /* extern */
s32 func_ov008_021c92e8();                   /* extern */
void *func_ov008_021cab10();                        /* extern */
M2C_UNK func_ov008_021cab20();               /* extern */

void func_ov008_021c4628(u8 arg0, s32 arg1, void *arg2) {
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 var_r5;
    u8 temp_r6;
    void *temp_r0;
    void *temp_r4;
    void *temp_r4_2;

    switch (arg1) {                                 /* irregular */
        case 2:
            if (M2C_FIELD(func_ov008_021cab10(), s32 *, 0x1A0) == 1) {
                if (M2C_FIELD(arg2, u8 *, 0) == 1) {
                    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x20C) = 0;
                }
                temp_r6                                                   = M2C_FIELD(arg2, u8 *, 1);
                M2C_FIELD((func_ov008_021cab10() + temp_r6), u8 *, 0x2D0) = (u8) M2C_FIELD(arg2, u8 *, 2);
                temp_r4                                                   = func_ov008_021cab10();
                M2C_FIELD((temp_r4 + (temp_r6 * 4)), s32 *, 0xF4) = (s32) M2C_FIELD(func_ov008_021cab10(), s32 *, 0x200);
                if ((M2C_FIELD(func_ov008_021cab10(), u8 *, 0x15) == 0) ||
                    (M2C_FIELD(func_ov008_021cab10(), u8 *, 0x15) == 1)) {
                    temp_r4_2                        = func_ov008_021cab10();
                    M2C_FIELD(temp_r4_2, u8 *, 0x16) = (u8) M2C_FIELD(func_ov008_021cab10(), u8 *, 0xD);
                }
                M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1AD) = 0;
                func_ov008_021cab20(9);
            }
            func_ov008_021c886c(arg0, 3);
            return;
        case 3:
            if (M2C_FIELD(func_ov008_021cab10(), s32 *, 0x1A0) == 0x10) {
                temp_r0                          = func_ov008_021cab10();
                M2C_FIELD(temp_r0, s32 *, 0x1D4) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1D4) | (1 << arg0));
                temp_r4_3                        = M2C_FIELD(arg2, u8 *, 0) | (M2C_FIELD(arg2, u8 *, 1) << 8);
                if (temp_r4_3 > (s32) M2C_FIELD(func_ov008_021cab10(), u16 *, 0x1B0)) {
                    M2C_FIELD(func_ov008_021cab10(), s16 *, 0x1B0) = (s16) temp_r4_3;
                }
                temp_r4_4 = func_ov008_021c92e8(0);
                if (temp_r4_4 != M2C_FIELD(func_ov008_021cab10(), s32 *, 0x1D4)) {
                    return;
                }
                var_r5 = 1;
                if ((s32) M2C_FIELD(func_ov008_021cab10(), u8 *, 0xD) >= 1) {
                    do {
                        func_ov008_021c886c(M2C_FIELD((func_ov008_021cab10() + var_r5), u8 *, 0x2D0), 4);
                        var_r5 += 1;
                    } while (var_r5 <= (s32) M2C_FIELD(func_ov008_021cab10(), u8 *, 0xD));
                }
                func_ov008_021cab20(0x11);
                return;
            }
            func_ov008_021c886c(arg0, 4);
            return;
        case 4:
            if (M2C_FIELD(func_ov008_021cab10(), s32 *, 0x1A0) != 9) {
                return;
            }
            func_ov008_021c7a98(4);
            return;
    }
}
