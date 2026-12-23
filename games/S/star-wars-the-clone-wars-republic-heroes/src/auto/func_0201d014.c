/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

extern M2C_UNK data_020a3780;

void func_0201d014(void *arg0) {
    void *var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a3780;
    var_r4                         = arg0 + 4;
    do {
        M2C_FIELD(var_r4, s32 *, 0) = -1;
        M2C_FIELD(var_r4, s32 *, 4) = 0;
        var_r4 += 8;
    } while ((u32) var_r4 < (u32) (arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 3;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0x46000;
    M2C_FIELD(arg0, s32 *, 0x2C) = 3;
}
