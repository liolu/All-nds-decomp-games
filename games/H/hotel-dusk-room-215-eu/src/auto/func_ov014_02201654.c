#include "m2c.h"

s32 func_020098f0();            /* extern */
M2C_UNK func_02027530();             /* extern */
M2C_UNK func_020275ec();                         /* extern */
M2C_UNK func_02027cbc();             /* extern */
s32 func_02028828();                 /* extern */
M2C_UNK func_02080680(); /* extern */
M2C_UNK func_02080740();             /* extern */
M2C_UNK func_ov014_022010e4(); /* extern */
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_ov014_02201e38;

void func_ov014_02201654(void *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 temp_r2;

    func_020275ec(arg0 + 0xC);
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2B4);
    switch (temp_r2) {                              /* irregular */
        case 0:
            temp_r1 = M2C_FIELD(arg0, s16 *, 0x2B6);
            if ((s32) temp_r1 > 0xE4) {
                M2C_FIELD(arg0, s16 *, 0x2B6) = (s16) (temp_r1 - 1);
            } else {
                M2C_FIELD(arg0, s16 *, 0x2B4) = (s16) (temp_r2 + 1);
            }
            func_02080740(arg0 + 0x2C0, 0);
            func_02080680(arg0 + 0x2C0, 0, 0x80000000, 0x24, (s32) M2C_FIELD(arg0, s16 *, 0x2B6), 0, 1, 0);
            return;
        case 1:
            if (func_020098f0(&data_02100d3a, &data_ov014_02201e38) != 0) {
                func_ov014_022010e4(arg0, 6, 0xA, 0);
                M2C_FIELD(arg0, s16 *, 0x2B8)   = 0;
                M2C_FIELD(arg0, s16 *, 0x18374) = 1;
            }
            if (M2C_FIELD(arg0, u8 *, 0x18372) != 0) {
                return;
            }
            if (func_02028828(arg0 + 0xC, 5) == 0) {
                return;
            }
            func_02027cbc(arg0 + 0xC, 0x3C);
            func_02027530(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
            M2C_FIELD(arg0, s16 *, 0x2B4) = (s16) (M2C_FIELD(arg0, s16 *, 0x2B4) + 1);
            return;
        case 2:
            temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x2B6);
            if ((s32) temp_r1_2 < 0x100) {
                M2C_FIELD(arg0, s16 *, 0x2B6) = (s16) (temp_r1_2 + 1);
            }
            func_02080740(arg0 + 0x2C0, 0);
            func_02080680(arg0 + 0x2C0, 0, 0x80000000, 0x24, (s32) M2C_FIELD(arg0, s16 *, 0x2B6), 0, 1, 0);
            return;
    }
}
