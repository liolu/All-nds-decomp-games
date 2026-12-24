/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135784();                    /* extern */
s32 func_021357ec();                             /* extern */
extern M2C_UNK data_02170a98;
extern M2C_UNK data_021f94e4;

s32 func_0212a464(void) {
    s32 temp_r4;
    s32 temp_r5;

    if ((u32) M2C_FIELD(&data_02170a98, u32 *, 4) < 0x20U) {
        temp_r5 = M2C_FIELD(&data_021f94e4, s32 *, 4);
        temp_r4 = func_021357ec(temp_r5);
        func_02135784(temp_r5, M2C_FIELD(&data_02170a98, u32 *, 4));
        return temp_r4;
    }
    return -1;
}
