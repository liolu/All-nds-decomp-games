/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
s32 func_0202b014();
void func_0201a3b0();
s32 func_0202dcb0();
M2C_UNK func_0202b1a0();                      /* extern */
extern s32 data_020d34ac;
extern s32 data_020d34b0;
extern M2C_UNK data_020d36cc;

void func_0201a50c(void) {
    s32 temp_r0_2;
    s32 temp_r1;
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
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r2_5;
    s32 temp_r3;
    void *temp_r0;

    temp_r0 = (void *) func_0202f368();
    temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x20);
    switch (temp_r2) {
        case 0:
            M2C_FIELD(temp_r0, s32 *, 0x40) = func_0202b024(4, &data_020d36cc, 9, -1, 1);
            func_0202b014(M2C_FIELD(temp_r0, s32 *, 0x40), 0x80, 0x60, 1);
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x40), u16 *, 0xE) = 0U;
            temp_r2_2                                              = M2C_FIELD(temp_r0, s32 *, 0x40);
            M2C_FIELD(temp_r2_2, u16 *, 0xC)                       = (u16) M2C_FIELD(temp_r2_2, u16 *, 0xE);
            M2C_FIELD(temp_r0, s32 *, 0x20)                        = -1;
            return;
        case -1:
            if (data_020d34ac == 0) {
                return;
            }
            if ((s32) data_020d34b0 > 0) {
                return;
            }
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r0, s32 *, 0x1C) <= 0x1E) {
                return;
            }
            M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x20) = 1;
            M2C_FIELD(temp_r0, s32 *, 0x28) = (s32) data_020d34ac;
            return;
        case 1:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            temp_r1_2                       = M2C_FIELD(temp_r0, s32 *, 0x1C);
            if (temp_r1_2 <= 9) {
                temp_r2_3                        = M2C_FIELD(temp_r0, s32 *, 0x40);
                M2C_FIELD(temp_r2_3, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r2_3, u16 *, 0xC) + 0x200);
                temp_r2_4                        = M2C_FIELD(temp_r0, s32 *, 0x40);
                M2C_FIELD(temp_r2_4, u16 *, 0xE) = (u16) M2C_FIELD(temp_r2_4, u16 *, 0xC);
                temp_r1_3                        = M2C_FIELD(temp_r0, s32 *, 0x1C);
                if (temp_r1_3 != 6) {
                    return;
                }
                func_0201a3b0(temp_r0, temp_r1_3);
                return;
            }
            if (temp_r1_2 <= 0xB) {
                temp_r1_4                        = M2C_FIELD(temp_r0, s32 *, 0x40);
                M2C_FIELD(temp_r1_4, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_4, u16 *, 0xC) - 0x100);
                temp_r1_5                        = M2C_FIELD(temp_r0, s32 *, 0x40);
                M2C_FIELD(temp_r1_5, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_5, u16 *, 0xC);
                return;
            }
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x40), u16 *, 0xE) = 0x1000U;
            temp_r3                                                = M2C_FIELD(temp_r0, s32 *, 0x40);
            M2C_FIELD(temp_r3, u16 *, 0xC)                         = (u16) M2C_FIELD(temp_r3, u16 *, 0xE);
            M2C_FIELD(temp_r0, s32 *, 0x1C)                        = 0;
            M2C_FIELD(temp_r0, s32 *, 0x20)                        = 3;
            return;
        case 2:
            M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1C) + 1);
            temp_r0_2                       = M2C_FIELD(temp_r0, s32 *, 0x1C);
            if (temp_r0_2 <= 2) {
                temp_r1_6                        = M2C_FIELD(temp_r0, s32 *, 0x40);
                M2C_FIELD(temp_r1_6, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_6, u16 *, 0xC) + 0x100);
                temp_r1_7                        = M2C_FIELD(temp_r0, s32 *, 0x40);
                M2C_FIELD(temp_r1_7, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_7, u16 *, 0xC);
                return;
            }
            if (temp_r0_2 <= 9) {
                temp_r1_8                        = M2C_FIELD(temp_r0, s32 *, 0x40);
                M2C_FIELD(temp_r1_8, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_8, u16 *, 0xC) - 0x200);
                temp_r1_9                        = M2C_FIELD(temp_r0, s32 *, 0x40);
                M2C_FIELD(temp_r1_9, u16 *, 0xE) = (u16) M2C_FIELD(temp_r1_9, u16 *, 0xC);
                if (M2C_FIELD(temp_r0, s32 *, 0x1C) != 4) {
                    return;
                }
                func_0202dcb0(4, M2C_FIELD(temp_r0, s32 *, 0x24), temp_r2);
                return;
            }
            M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x40), u16 *, 0xE) = 0U;
            temp_r2_5                                              = M2C_FIELD(temp_r0, s32 *, 0x40);
            M2C_FIELD(temp_r2_5, u16 *, 0xC)                       = (u16) M2C_FIELD(temp_r2_5, u16 *, 0xE);
            M2C_FIELD(temp_r0, s32 *, 0x1C)                        = 0;
            M2C_FIELD(temp_r0, s32 *, 0x20)                        = -1;
            return;
        case 3:
            if (M2C_FIELD(temp_r0, s32 *, 0x28) != data_020d34ac) {
                M2C_FIELD(temp_r0, s32 *, 0x28) = (s32) data_020d34ac;
                M2C_FIELD(temp_r0, s32 *, 0x20) = 2;
            }
            return;
        case 0x63:
            func_0202b1a0(temp_r0 + 0x40);
            M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
            break;
    }
}
