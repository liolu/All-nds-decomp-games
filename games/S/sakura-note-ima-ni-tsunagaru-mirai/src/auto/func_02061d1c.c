#include "m2c.h"

s32 func_0203c76c();
extern M2C_UNK data_021bca48;

s32 func_02061d1c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = arg2 * 0x68;
    temp_r5 = arg0 + 0x48 + (arg1 * 0x410);
    temp_r1 = *(s32 *) ((s8 *) temp_r5 + temp_r4);
    if (temp_r1 != -1) {
        if (func_0203c76c(&data_021bca48, temp_r1) != 0) {
            return 1;
        }
        *(s32 *) ((s8 *) temp_r5 + temp_r4) = -1;
    }
    return 0;
}
