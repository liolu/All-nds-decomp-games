/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a5890;
extern M2C_UNK data_020adb94;

s32 func_0204af18(void *arg0) {
    s32 temp_r1;
    s32 temp_r3;

    temp_r1                                                = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10)                           = temp_r1;
    temp_r3                                                = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    *((M2C_UNK *) ((s8 *) &data_020a5890 + (temp_r3 * 8))) = *((M2C_UNK *) ((s8 *) &data_020adb94 + (temp_r3 * 4)));
    return 0;
}
