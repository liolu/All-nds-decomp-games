/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
extern M2C_UNK data_ov001_0221c2b0;
extern s32 data_ov001_0221c334;

void func_ov001_02200c9c(s32 arg0) {
    s32 var_r2;
    s32 temp_r0;
    s32 *var_r3;

    temp_r0                                      = func_021366d4(arg0);
    var_r2                                       = 0;
    M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x68) = 0;
    M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x6C) = 0;
    var_r3                                       = &data_ov001_0221c334;
    do {
        var_r2 += 1;
        *var_r3 = 0;
        var_r3  = (s32 *) ((s8 *) var_r3 + 4);
    } while (var_r2 < 4);
    func_021366e8(temp_r0, 0);
}
