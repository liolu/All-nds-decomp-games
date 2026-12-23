/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u8 data_027e0368;
extern M2C_UNK *data_027e036c;
extern M2C_UNK data_027e0370;
extern M2C_UNK data_027e039c;

void func_0207b694(s32 arg0) {
    M2C_UNK *var_r1;

    if ((arg0 == 0) || (data_027e0368 != 0)) {
        var_r1 = &data_027e0370;
    } else {
        var_r1 = &data_027e039c;
    }
    data_027e036c = var_r1;
}
