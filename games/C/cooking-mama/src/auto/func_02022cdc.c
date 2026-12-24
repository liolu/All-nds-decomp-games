/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0206e764();
s32 func_0202f368();
s32 func_0202b024();
s32 func_0202b014();
s32 func_02018f0c();
void func_02023dac();
void func_0202dd68();
M2C_UNK func_0202b1a0();                      /* extern */
M2C_UNK func_0202bc4c();                    /* extern */
M2C_UNK func_0202ec14();                     /* extern */
extern s32 data_020d4590;
extern M2C_UNK data_020d471c;

void func_02022cdc(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r5;
    u32 temp_r3;
    void *temp_r0;

    temp_r5   = func_0206e764(arg0, arg1);
    temp_r0   = (void *) func_0202f368();
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x20);
    switch (temp_r0_2) {                            /* irregular */
        case 0x0:
            M2C_FIELD(temp_r0, s32 *, 0x28) = func_0202b024(1, &data_020d471c, 0, -1, 1);
            func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x28), 0x80, 0x6E, 9);
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x28), u16 *, 0xC) = 0x340U;
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x28), u16 *, 0xE) = 0x100U;
            temp_r2                                                = func_02018f0c();
            temp_r2                                                = temp_r2 - (1);
            temp_r3                                                = (u32) temp_r2 >> 0x1F;
            M2C_FIELD(temp_r0, s32 *, 0x2C) =
                func_0202b024(1, (((((s32) temp_r2 / 16)) + 1) * 0x68) + (s32) &data_020d471c, (temp_r2 % 16), -1, 1);
            func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x2C), 0x80, 0x5C, 8);
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x28), u16 *, 0xE) = 0U;
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x2C), u16 *, 0xC) =
                (u16) M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x28), u16 *, 0xE);
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        case 0x1:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            temp_r0_3                       = M2C_FIELD(temp_r0, s32 *, 0x1C);
            if (temp_r0_3 <= 9) {
                temp_r1                          = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1, u16 *, 0xC)   = (u16) (M2C_FIELD(temp_r1, u16 *, 0xC) + 0x200);
                temp_r1_2                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_2, u16 *, 0xE) = (u16) (M2C_FIELD(temp_r1_2, u16 *, 0xE) + 0x200);
                if (M2C_FIELD(temp_r0, s32 *, 0x1C) == 6) {
                    func_02023dac();
                    func_0202ec14(0x15);
                }
            } else if (temp_r0_3 <= 0xB) {
                temp_r1_3                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_3, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_3, u16 *, 0xC) - 0x100);
                temp_r1_4                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_4, u16 *, 0xE) = (u16) (M2C_FIELD(temp_r1_4, u16 *, 0xE) - 0x100);
            } else {
                M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x28), u16 *, 0xC) = 0x1340U;
                M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x28), u16 *, 0xE) = 0x1100U;
                M2C_FIELD(temp_r0, s32 *, 0x1C)                        = 0;
                M2C_FIELD(temp_r0, s32 *, 0x20)                        = 3;
            }
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x2C), u16 *, 0xE) =
                (u16) (M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x28), u16 *, 0xC) - 0x340);
            temp_r1_5                        = M2C_FIELD(temp_r0, s32 *, 0x2C);
            M2C_FIELD(temp_r1_5, u16 *, 0xC) = (u16) M2C_FIELD(temp_r1_5, u16 *, 0xE);
            return;
        case 0x2:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            temp_r0_4                       = M2C_FIELD(temp_r0, s32 *, 0x1C);
            if (temp_r0_4 <= 2) {
                temp_r1_6                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_6, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_6, u16 *, 0xC) + 0x100);
                temp_r1_7                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_7, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_7, u16 *, 0xC);
            } else if (temp_r0_4 <= 9) {
                temp_r1_8                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_8, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_8, u16 *, 0xC) - 0x200);
                temp_r1_9                        = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r1_9, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_9, u16 *, 0xC);
                if (M2C_FIELD(temp_r0, s32 *, 0x1C) == 4) {
                    func_0202dd68(3);
                    func_0202ec14(0x16);
                }
            } else {
                M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x28), u16 *, 0xE) = 0U;
                temp_r2_2                                              = M2C_FIELD(temp_r0, s32 *, 0x28);
                M2C_FIELD(temp_r2_2, u16 *, 0xC)                       = (u16) M2C_FIELD(temp_r2_2, u16 *, 0xE);
                M2C_FIELD(temp_r0, s32 *, 0x1C)                        = 0;
                M2C_FIELD(temp_r0, s32 *, 0x20)                        = 0x63;
            }
            func_0202bc4c(M2C_FIELD(temp_r0, s32 *, 0x2C), 0x1F - (M2C_FIELD(temp_r0, s32 *, 0x1C) * 2));
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x2C), u16 *, 0xE) =
                (u16) M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x28), u16 *, 0xC);
            temp_r1_10                        = M2C_FIELD(temp_r0, s32 *, 0x2C);
            M2C_FIELD(temp_r1_10, u16 *, 0xC) = (u16) M2C_FIELD(temp_r1_10, u16 *, 0xE);
            return;
        case 0x3:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            temp_r0_5                       = M2C_FIELD(temp_r0, s32 *, 0x1C);
            if (temp_r0_5 > 0xF0) {
                M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x20) = 2;
                return;
            }
            if (temp_r0_5 <= 0x78) {
                return;
            }
            if (M2C_FIELD(temp_r5, u16 *, 4) == 1) {
                M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x20) = 2;
            }
            return;
        case 0x63:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r0, s32 *, 0x1C) <= 0xC) {
                return;
            }
            data_020d4590 = 3;
            func_0202b1a0(temp_r0 + 0x28);
            func_0202b1a0(temp_r0 + 0x2C);
            M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
            return;
    }
}
