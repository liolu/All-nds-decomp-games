#include "m2c.h"

M2C_UNK func_020411dc();                     /* extern */
M2C_UNK func_02041fb0();                 /* extern */
s32 func_02042a6c();                         /* extern */
void *func_02044268();                              /* extern */
M2C_UNK func_02044278();                     /* extern */

void func_0203dd30(u8 arg0, s32 arg1, void *arg2) {
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 var_r5;
    u8 temp_r6;
    void *temp_r0;
    void *temp_r4;
    void *temp_r4_2;

    switch (arg1) {                                 /* irregular */
        case 2:
            if (M2C_FIELD(func_02044268(), s32 *, 0x1A0) == 1) {
                if (M2C_FIELD(arg2, u8 *, 0) == 1) {
                    M2C_FIELD(func_02044268(), s32 *, 0x20C) = 0;
                }
                temp_r6                                             = M2C_FIELD(arg2, u8 *, 1);
                M2C_FIELD((func_02044268() + temp_r6), u8 *, 0x2D0) = (u8) M2C_FIELD(arg2, u8 *, 2);
                temp_r4                                             = func_02044268();
                M2C_FIELD((temp_r4 + (temp_r6 * 4)), s32 *, 0xF4)   = (s32) M2C_FIELD(func_02044268(), s32 *, 0x200);
                if ((M2C_FIELD(func_02044268(), u8 *, 0x15) == 0) || (M2C_FIELD(func_02044268(), u8 *, 0x15) == 1)) {
                    temp_r4_2                        = func_02044268();
                    M2C_FIELD(temp_r4_2, u8 *, 0x16) = (u8) M2C_FIELD(func_02044268(), u8 *, 0xD);
                }
                M2C_FIELD(func_02044268(), s8 *, 0x1AD) = 0;
                func_02044278(9);
            }
            func_02041fb0(arg0, 3);
            return;
        case 3:
            if (M2C_FIELD(func_02044268(), s32 *, 0x1A0) == 0x10) {
                temp_r0                          = func_02044268();
                M2C_FIELD(temp_r0, s32 *, 0x1D4) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1D4) | (1 << arg0));
                temp_r4_3                        = M2C_FIELD(arg2, u8 *, 0) | (M2C_FIELD(arg2, u8 *, 1) << 8);
                if (temp_r4_3 > (s32) M2C_FIELD(func_02044268(), u16 *, 0x1B0)) {
                    M2C_FIELD(func_02044268(), s16 *, 0x1B0) = (s16) temp_r4_3;
                }
                temp_r4_4 = func_02042a6c(0);
                if (temp_r4_4 != M2C_FIELD(func_02044268(), s32 *, 0x1D4)) {
                    return;
                }
                var_r5 = 1;
                if ((s32) M2C_FIELD(func_02044268(), u8 *, 0xD) >= 1) {
                    do {
                        func_02041fb0(M2C_FIELD((func_02044268() + var_r5), u8 *, 0x2D0), 4);
                        var_r5 += 1;
                    } while (var_r5 <= (s32) M2C_FIELD(func_02044268(), u8 *, 0xD));
                }
                func_02044278(0x11);
                return;
            }
            func_02041fb0(arg0, 4);
            return;
        case 4:
            if (M2C_FIELD(func_02044268(), s32 *, 0x1A0) != 9) {
                return;
            }
            func_020411dc(4);
            return;
    }
}
