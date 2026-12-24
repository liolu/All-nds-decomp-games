/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b4910();
extern M2C_UNK data_021ec68c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_02044838(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r3;

    var_r3 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0) == *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)))) &&
        ((arg1 == 0) || (M2C_FIELD(arg0, s32 *, 0x14) == 3))) {
        var_r3 = 1;
    }
    if (var_r3 != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_r1 != 0x1D) {
            func_020b4910((s32) &data_021ec68c, temp_r1);
        }
    }
}
