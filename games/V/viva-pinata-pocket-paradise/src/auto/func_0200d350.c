/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bb4c8;

void func_0200d350(s32 arg0) {
    s32 var_r2;

    var_r2                              = M2C_FIELD(&data_020bb4c8, s32 *, 4) + arg0;
    M2C_FIELD(&data_020bb4c8, s32 *, 4) = var_r2;
    if (var_r2 > 0x3E7) {
        var_r2 = 0x3E7;
    } else if (var_r2 < 0) {
        var_r2 = 0;
    }
    M2C_FIELD(&data_020bb4c8, s32 *, 4) = var_r2;
}
