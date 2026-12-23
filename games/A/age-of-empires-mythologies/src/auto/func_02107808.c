/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113f44();                    /* extern */
s32 func_02113fac();                             /* extern */
extern M2C_UNK data_02152fe8;
extern M2C_UNK data_02167480;

s32 func_02107808(void) {
    s32 temp_r4;
    s32 temp_r5;

    if ((u32) M2C_FIELD(&data_02152fe8, u32 *, 4) < 0x20U) {
        temp_r5 = M2C_FIELD(&data_02167480, s32 *, 4);
        temp_r4 = func_02113fac(temp_r5);
        func_02113f44(temp_r5, M2C_FIELD(&data_02152fe8, u32 *, 4));
        return temp_r4;
    }
    return -1;
}
