/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02008370();
extern M2C_UNK data_027e06f8;

void func_020a22a0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4)));
    if (arg3 != 0) {
        func_02008370(temp_r4 + 0xE94, arg1);
    }
    if (arg2 != 0) {
        func_02008370(temp_r4 + 0xEAC, arg1);
    }
}
