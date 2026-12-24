/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205130c();                             /* extern */
u32 func_02052f40();                                /* extern */
extern M2C_UNK data_021ec9d0;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

s32 func_020533b8(s32 arg0) {
    u32 temp_r0;
    void *temp_r1;

    temp_r0 = func_02052f40();
    if ((temp_r0 == 0x1F) || (func_0205130c(arg0) != 0) || (temp_r0 >= 0x2DU) || ((s32) temp_r0 >= 0x32) ||
        (M2C_FIELD(&data_021ec9d0, u8 *, 0x19) != 0) ||
        ((temp_r1 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), (temp_r1 != NULL)) &&
         (M2C_FIELD(temp_r1, u8 *, 0xECB) != 0)) ||
        ((temp_r1 != NULL) && ((s32) M2C_FIELD(temp_r1, s32 *, 0xE58) >= 0))) {
        return 0;
    }
    return 1;
}
