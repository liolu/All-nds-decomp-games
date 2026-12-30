#include "m2c.h"

s32 func_02009834();            /* extern */
M2C_UNK func_02009f04();          /* extern */
M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_02026f90();                         /* extern */
s32 func_02028204();                 /* extern */
M2C_UNK func_0207fb8c(); /* extern */
M2C_UNK func_0207fc4c();             /* extern */
M2C_UNK func_0208ad44();          /* extern */
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_ov029_02200d88;

void func_ov029_02200750(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_3;
    s16 temp_r2;
    u8 temp_r1_2;

    func_02026f90(arg0 + 0xC);
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r2) {                              /* irregular */
        case 0:
            temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AA);
            if ((s32) temp_r1 > 0xE4) {
                M2C_FIELD(arg0, s16 *, 0x2AA) = (s16) (temp_r1 - 1);
            } else {
                M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (temp_r2 + 1);
            }
            func_0207fc4c(arg0 + 0x2B0, 0);
            func_0207fb8c(arg0 + 0x2B0, 0, 0x80000000, 0x24, (s32) M2C_FIELD(arg0, s16 *, 0x2AA), 0, 1, 0);
            return;
        case 1:
            if ((func_02009834(&data_020fdc9a, &data_ov029_02200d88) != 0) && (M2C_FIELD(arg0, u8 *, 0x48C) == 1)) {
                temp_r1_2 = M2C_FIELD(arg0, u8 *, 0x4EA);
                if ((temp_r1_2 != 0) && (temp_r1_2 != M2C_FIELD(arg0, u8 *, 0x4EB))) {
                    func_02009f04(&data_020fe0a0, 0);
                    M2C_FIELD(arg0, u8 *, 0x48C) = 5U;
                }
            }
            if (M2C_FIELD(arg0, u8 *, 0x4EA) == M2C_FIELD(arg0, u8 *, 0x4EB)) {
                return;
            }
            if (func_02028204(arg0 + 0xC, 5) == 0) {
                return;
            }
            func_02026ed4(arg0 + 0xC, -1);
            func_0208ad44(&data_02101f88, 0);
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
            func_0207fc4c(arg0 + 0x2B0, 0);
            func_0207fb8c(arg0 + 0x2B0, 0, 0x80000000, 0x24, (s32) M2C_FIELD(arg0, s16 *, 0x2AA), 0, 1, 0);
            return;
    }
}
