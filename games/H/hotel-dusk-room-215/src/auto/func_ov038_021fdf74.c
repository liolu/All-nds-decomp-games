#include "m2c.h"

M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                         /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_0202778c();                 /* extern */

void func_ov038_021fdf74(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 temp_r1_3;
    s16 temp_r1_4;
    s16 temp_r1_5;

    func_02026594(arg0 + 0xC);
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2BA);
    switch (temp_r1) {                              /* irregular */
        case 0:
            temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2BE);
            if ((s32) temp_r1_2 > 0xC0) {
                M2C_FIELD(arg0, s16 *, 0x2BE) = (s16) (temp_r1_2 - 2);
            }
            temp_r1_3 = M2C_FIELD(arg0, s16 *, 0x2BC);
            if ((s32) temp_r1_3 > 0xE4) {
                M2C_FIELD(arg0, s16 *, 0x2BC) = (s16) (temp_r1_3 - 1);
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x2BA) = (s16) (M2C_FIELD(arg0, s16 *, 0x2BA) + 1);
            return;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x3A1) != 0) {
                return;
            }
            if (func_0202778c(arg0 + 0xC, 5) == 0) {
                return;
            }
            func_02026c20(arg0 + 0xC, 0x3C);
            func_020264d8(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s32 *, 0x508) = 0;
            M2C_FIELD(arg0, s32 *, 0x50C) = 0;
            M2C_FIELD(arg0, s16 *, 0x2AC) = 7;
            M2C_FIELD(arg0, s16 *, 0x2BA) = (s16) (M2C_FIELD(arg0, s16 *, 0x2BA) + 1);
            return;
        case 2:
            temp_r1_4 = M2C_FIELD(arg0, s16 *, 0x2BE);
            if ((s32) temp_r1_4 < 0x100) {
                M2C_FIELD(arg0, s16 *, 0x2BE) = (s16) (temp_r1_4 + 2);
            }
            temp_r1_5 = M2C_FIELD(arg0, s16 *, 0x2BC);
            if ((s32) temp_r1_5 < 0x100) {
                M2C_FIELD(arg0, s16 *, 0x2BC) = (s16) (temp_r1_5 + 1);
            }
            return;
    }
}
