/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020197fc();
s32 func_0202f368();
s32 func_0202b024();
s32 func_0202b014();
void func_0202beb4();
void func_0202bda4();
s32 func_0202ac30();                    /* extern */
M2C_UNK func_0202c03c();                /* extern */
M2C_UNK func_0202ec14();                     /* extern */
extern s32 data_020d34b0;
extern M2C_UNK *data_020d34b8;
extern M2C_UNK data_020d34c4;
extern M2C_UNK func_02026298;

void func_0201a7bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_11;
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
    s32 temp_r3;
    void *temp_r0;

    func_020197fc(arg0, arg1, arg2);
    temp_r0 = (void *) func_0202f368();
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x20);
    switch (temp_r1) {
        case 0:
            M2C_FIELD(temp_r0, s32 *, 0x30) = func_0202b024(1, &data_020d34c4, -1, 4, 1);
            func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x30), 0x30, 0xB4, 0x1F);
            M2C_FIELD(temp_r0, s32 *, 0x28) = 5;
            func_0202beb4(M2C_FIELD(temp_r0, s32 *, 0x30));
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x30), u16 *, 0xE) = 0U;
            temp_r2                                                = M2C_FIELD(temp_r0, s32 *, 0x30);
            M2C_FIELD(temp_r2, u16 *, 0xC)                         = (u16) M2C_FIELD(temp_r2, u16 *, 0xE);
            M2C_FIELD(temp_r0, s32 *, 0x20)                        = -1;
            return;
        case -1:
            if (data_020d34b0 == 0) {
                M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x20) = 1;
            }
            return;
        case 1:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            temp_r1_2                       = M2C_FIELD(temp_r0, s32 *, 0x28);
            temp_r0_3                       = M2C_FIELD(temp_r0, s32 *, 0x1C);
            if (temp_r0_3 < temp_r1_2) {
                return;
            }
            temp_r0_4 = temp_r0_3 - temp_r1_2;
            if (temp_r0_4 <= 9) {
                temp_r1_3                        = M2C_FIELD(temp_r0, s32 *, 0x30);
                M2C_FIELD(temp_r1_3, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_3, u16 *, 0xC) + 0x200);
                temp_r1_4                        = M2C_FIELD(temp_r0, s32 *, 0x30);
                M2C_FIELD(temp_r1_4, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_4, u16 *, 0xC);
                return;
            }
            if (temp_r0_4 <= 0xB) {
                temp_r1_5                        = M2C_FIELD(temp_r0, s32 *, 0x30);
                M2C_FIELD(temp_r1_5, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_5, u16 *, 0xC) - 0x100);
                temp_r1_6                        = M2C_FIELD(temp_r0, s32 *, 0x30);
                M2C_FIELD(temp_r1_6, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_6, u16 *, 0xC);
                return;
            }
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x30), u16 *, 0xE) = 0x1000U;
            temp_r3                                                = M2C_FIELD(temp_r0, s32 *, 0x30);
            M2C_FIELD(temp_r3, u16 *, 0xC)                         = (u16) M2C_FIELD(temp_r3, u16 *, 0xE);
            M2C_FIELD(temp_r0, s32 *, 0x1C)                        = 0;
            M2C_FIELD(temp_r0, s32 *, 0x20)                        = 3;
            return;
        case 2:
            if (M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x30), u16 *, 0xC) == 0) {
                return;
            }
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            temp_r1_7                       = M2C_FIELD(temp_r0, s32 *, 0x28);
            temp_r0_5                       = M2C_FIELD(temp_r0, s32 *, 0x1C);
            if (temp_r0_5 < temp_r1_7) {
                return;
            }
            temp_r0_6 = temp_r0_5 - temp_r1_7;
            if (temp_r0_6 <= 2) {
                temp_r1_8                        = M2C_FIELD(temp_r0, s32 *, 0x30);
                M2C_FIELD(temp_r1_8, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_8, u16 *, 0xC) + 0x100);
                temp_r1_9                        = M2C_FIELD(temp_r0, s32 *, 0x30);
                M2C_FIELD(temp_r1_9, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_9, u16 *, 0xC);
                return;
            }
            if (temp_r0_6 <= 9) {
                temp_r1_10                        = M2C_FIELD(temp_r0, s32 *, 0x30);
                M2C_FIELD(temp_r1_10, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_10, u16 *, 0xC) - 0x200);
                temp_r1_11                        = M2C_FIELD(temp_r0, s32 *, 0x30);
                M2C_FIELD(temp_r1_11, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_11, u16 *, 0xC);
                return;
            }
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x30), u16 *, 0xE) = 0U;
            temp_r2_2                                              = M2C_FIELD(temp_r0, s32 *, 0x30);
            M2C_FIELD(temp_r2_2, u16 *, 0xC)                       = (u16) M2C_FIELD(temp_r2_2, u16 *, 0xE);
            M2C_FIELD(temp_r0, s32 *, 0x1C)                        = 0;
            M2C_FIELD(temp_r0, s32 *, 0x20)                        = 0x63;
            return;
        case 3:
            if (data_020d34b0 != 0) {
                M2C_FIELD(temp_r0, s32 *, 0x20) = 2;
                return;
            }
            if (func_0202ac30(M2C_FIELD(temp_r0, s32 *, 0x30), 0) == 0) {
                return;
            }
            func_0202ec14(3);
            func_0202bda4(M2C_FIELD(temp_r0, s32 *, 0x30));
            func_0202c03c(M2C_FIELD(temp_r0, s32 *, 0x30), 6);
            M2C_FIELD(temp_r0, M2C_UNK **, 0x2C) = &func_02026298;
            data_020d34b0                        = 1;
            M2C_FIELD(temp_r0, s32 *, 0x20)      = 2;
            return;
        case 0x63:
            if (M2C_FIELD(temp_r0, M2C_UNK **, 0x2C) == 0) {
                return;
            }
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r0, s32 *, 0x1C) > 0xA) {
                data_020d34b8                        = M2C_FIELD(temp_r0, M2C_UNK **, 0x2C);
                M2C_FIELD(temp_r0, M2C_UNK **, 0x2C) = NULL;
            }
            break;
    }
}
