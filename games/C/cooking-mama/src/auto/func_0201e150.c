/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_0202ed64();
void func_0202bab0();
void func_0202f318();
s32 func_0202cab4();
s32 func_020383a4();
s32 func_0202b024();
s32 func_0202b014();
s32 func_0202ec14();
void func_0202edb0();
void func_0201e130();
void *func_020197fc();                              /* extern */
M2C_UNK func_0202b1a0();                      /* extern */
M2C_UNK func_0206e764();                            /* extern */
void *func_0206eab8();                              /* extern */

void func_0201e150(void) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1_10;
    s32 temp_r1_11;
    s32 temp_r1_12;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 temp_r2_2;
    s32 temp_r3;
    s32 temp_ret;
    u16 temp_r2;
    void *temp_r0;
    void *temp_r0_5;
    void *temp_r5;

    func_0206e764();
    temp_r5   = func_020197fc();
    temp_ret  = func_0202f368();
    temp_r0   = (void *) temp_ret;
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x20);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            func_0202ed64(temp_r0_2);
            func_0202bab0(4, 1);
            func_0202bab0(1, 1);
            func_0202f318(1);
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
            return;
        case 1:
            if (func_0202cab4() != 0) {
                return;
            }
            M2C_FIELD(temp_r0, s32 *, 0x28) = func_0202b024(1, func_020383a4(), M2C_FIELD(temp_r0, s32 *, 0x24), -1, 1);
            func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x28), 0x80, 0x60, 0);
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x28), u16 *, 0xE) = 0U;
            temp_r1_2                                              = M2C_FIELD(temp_r0, s32 *, 0x28);
            M2C_FIELD(temp_r1_2, u16 *, 0xC)                       = (u16) M2C_FIELD(temp_r1_2, u16 *, 0xE);
            M2C_FIELD(temp_r0, s32 *, 0x20)                        = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        case 2:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            temp_r0_3                       = M2C_FIELD(temp_r0, s32 *, 0x1C);
            if (temp_r0_3 <= 9) {
                temp_r1_3                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_3, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_3, u16 *, 0xC) + 0x200);
                temp_r1_4                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_4, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_4, u16 *, 0xC);
                return;
            }
            if (temp_r0_3 <= 0xB) {
                temp_r1_5                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_5, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_5, u16 *, 0xC) - 0x100);
                temp_r1_6                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_6, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_6, u16 *, 0xC);
                return;
            }
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x28), u16 *, 0xE) = 0x1000U;
            temp_r3                                                = M2C_FIELD(temp_r0, s32 *, 0x28);
            temp_r2                                                = M2C_FIELD(temp_r3, u16 *, 0xE);
            M2C_FIELD(temp_r3, u16 *, 0xC)                         = temp_r2;
            M2C_FIELD(temp_r0, s32 *, 0x1C)                        = 0;
            temp_r1_7                                              = M2C_FIELD(temp_r0, s32 *, 0x20) + 1;
            M2C_FIELD(temp_r0, s32 *, 0x20)                        = temp_r1_7;
            func_0202ec14(0xD, temp_r1_7, temp_r2);
            return;
        case 3:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r0, s32 *, 0x1C) < 9) {
                return;
            }
            M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        case 4:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            temp_r0_4                       = M2C_FIELD(temp_r0, s32 *, 0x1C);
            if (temp_r0_4 <= 4) {
                temp_r1_8                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_8, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_8, u16 *, 0xC) + 0x100);
                temp_r1_9                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_9, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_9, u16 *, 0xC);
                return;
            }
            if (temp_r0_4 <= 0xB) {
                temp_r1_10                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_10, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_10, u16 *, 0xC) - 0x200);
                temp_r1_11                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_11, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_11, u16 *, 0xC);
                return;
            }
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x28), u16 *, 0xE) = 0U;
            temp_r1_12                                             = M2C_FIELD(temp_r0, s32 *, 0x28);
            M2C_FIELD(temp_r1_12, u16 *, 0xC)                      = (u16) M2C_FIELD(temp_r1_12, u16 *, 0xE);
            M2C_FIELD(temp_r0, s32 *, 0x1C)                        = 0;
            M2C_FIELD(temp_r0, s32 *, 0x24)                        = (s32) (M2C_FIELD(temp_r0, s32 *, 0x24) + 1);
            temp_r2_2                                              = M2C_FIELD(temp_r0, s32 *, 0x24);
            if (temp_r2_2 > 2) {
                M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            } else {
                M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x28), s16 *, 0x18) = (s16) temp_r2_2;
                M2C_FIELD(temp_r0, s32 *, 0x20)                         = 2;
            }
            return;
        case 5:
            func_0202b1a0(temp_r0 + 0x28);
            func_0202bab0(4, 0);
            func_0202bab0(1, 0);
            func_0202f318(0);
            if (M2C_FIELD(temp_r5, s16 *, 0x16) == 4) {
                func_0202edb0(2);
            } else {
                temp_r0_5 = func_0206eab8();
                M2C_FIELD(temp_r0_5, u32 *, 0) =
                    (u32) ((M2C_FIELD(temp_r0_5, s32 *, 4) * M2C_FIELD(temp_r0_5, u32 *, 0)) + M2C_FIELD(temp_r0_5, s32 *, 8));
                func_0202edb0((s32) (u16) ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_5, u32 *, 0) >> 0x10) * 4) >> 0x10) + 3));
            }
            M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
            M2C_FIELD(temp_r0, s32 *, 0x20) = 0x63;
            func_0201e130(0, 0x63);
            return;
        case 99:
            break;
    }
}
