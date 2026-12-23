/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202c888();     /* extern */
s32 func_02032764();                        /* extern */
s32 func_020328c8();                        /* extern */
M2C_UNK func_02034a34(); /* extern */
extern s32 data_020c2e28;
extern M2C_UNK data_020c3afc;
extern s32 data_027e00c4;

void func_0204745c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    if (M2C_FIELD(&data_020c3afc, s32 *, 4) != data_027e00c4) {
        temp_r6 = (s32) (arg0 - 0xF6) >> 2;
        temp_r7 = (s32) (arg1 - 0xB6) >> 2;
        if ((func_020328c8(temp_r6, temp_r7) != 0) && ((u32) (func_02032764(temp_r6, temp_r7) - 1) <= 1U)) {
            M2C_FIELD(&data_020c3afc, s32 *, 4) = (s32) data_027e00c4;
            temp_r4                             = (s32) (arg1 - 0xBE) >> 2;
            temp_r5                             = (s32) (arg0 - 0x102) >> 2;
            func_02034a34(temp_r5, temp_r4, 1, 2, 1, 0);
            func_0202c888(data_020c2e28, ((temp_r5 - 1) * 4) + 0x100, ((temp_r4 - 1) * 4) + 0xC0, 0x14, 0x10);
        }
    }
}
