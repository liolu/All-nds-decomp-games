/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016650();                            /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK data_02171520;
extern M2C_UNK data_021715a0;

void func_02016614(void) {
    u32 temp_r3;

    if (M2C_FIELD(&data_021714a0, u8 *, 9) == 0) {
        func_02016650();
    }
    temp_r3                                = M2C_FIELD(&data_02171520, u32 *, 0x5C) + 0x320;
    M2C_FIELD(&data_02171520, u32 *, 0x5C) = temp_r3;
    if (temp_r3 >= (u32) (M2C_FIELD(&data_021715a0, s32 *, 0x14) + 0x18000)) {
        M2C_FIELD(&data_02171520, u32 *, 0x5C) = (u32) (temp_r3 - 0x18000);
    }
}
