#include "m2c.h"

s32 func_0200985c();            /* extern */
M2C_UNK func_02009f2c();          /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                         /* extern */
s32 func_0202778c();                 /* extern */
M2C_UNK func_0207ee6c(); /* extern */
M2C_UNK func_0207ef2c();             /* extern */
M2C_UNK func_0208a028();          /* extern */
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_ov029_022002e8;

void func_ov029_021ffc4c(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_3;
    s16 temp_r2;
    u8 temp_r1_2;

    func_02026594(arg0 + 0xC);
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r2) {                              /* irregular */
        case 0:
            temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AA);
            if ((s32) temp_r1 > 0xE4) {
                M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (temp_r1 - 1);
            } else {
                M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (temp_r2 + 1);
            }
            func_0207ef2c(arg0 + 0x2B0, 0);
            func_0207ee6c(arg0 + 0x2B0, 0, 0x80000000, 0x24, (s32) M2C_FIELD(arg0, s16 *, 0x2AA), 0, 1, 0);
            return;
        case 1:
            if ((func_0200985c(&data_020fd85a, &data_ov029_022002e8) != 0) && (M2C_FIELD(arg0, u8 *, 0x48C) == 1)) {
                temp_r1_2 = M2C_FIELD(arg0, u8 *, 0x4EA);
                if ((temp_r1_2 != 0) && (temp_r1_2 != M2C_FIELD(arg0, u8 *, 0x4EB))) {
                    func_02009f2c(&data_020fdc60, 0);
                    M2C_FIELD(arg0, u8 *, 0x48C) = 5U;
                }
            }
            if (M2C_FIELD(arg0, u8 *, 0x4EA) == M2C_FIELD(arg0, u8 *, 0x4EB)) {
                return;
            }
            if (func_0202778c(arg0 + 0xC, 5) == 0) {
                return;
            }
            func_020264d8(arg0 + 0xC, -1);
            func_0208a028(&data_02101b44, 0);
            M2C_FIELD(arg0, s8 *, 0x484)  = 0;
            M2C_FIELD(arg0, u8 *, 0x48C)  = 3U;
            M2C_FIELD(arg0, s8 *, 0x48D)  = 0;
            M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A8) + 1);
            return;
        case 2:
            temp_r1_3 = M2C_FIELD(arg0, s16 *, 0x2AA);
            if ((s32) temp_r1_3 < 0x100) {
                M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (temp_r1_3 + 1);
            }
            func_0207ef2c(arg0 + 0x2B0, 0);
            func_0207ee6c(arg0 + 0x2B0, 0, 0x80000000, 0x24, (s32) M2C_FIELD(arg0, s16 *, 0x2AA), 0, 1, 0);
            return;
    }
}
