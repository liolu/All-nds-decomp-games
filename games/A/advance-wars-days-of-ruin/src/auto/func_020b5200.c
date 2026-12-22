#include "m2c.h"

s32 func_0208c570();               /* extern */
extern s32 data_0215d848;

s32 func_020b5200(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = data_0215d848;
    data_0215d848 += func_0208c570(arg0, temp_r4 + 0x329A0, (u16) (arg1 + 0xAB));
    return temp_r4;
}
