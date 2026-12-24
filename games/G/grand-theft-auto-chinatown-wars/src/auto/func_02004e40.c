/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020049f4();                         /* extern */
M2C_UNK func_02005544();                         /* extern */
extern M2C_UNK data_021715a0;
extern s8 data_02171a60;

void func_02004e40(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_021715a0, s32 *, 0x1C);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_020049f4(temp_r4);
            func_02005544(temp_r4);
        }
        M2C_FIELD(&data_021715a0, s32 *, 0x1C) = 0;
        data_02171a60                          = 0;
    }
}
