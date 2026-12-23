/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0207c734();                            /* extern */
extern M2C_UNK data_020b1070;
extern s32 data_020b5ca4;

void *func_0200f6fc(void *arg0) {
    s32 temp_r6;
    u32 var_r0;

    func_0207c734();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b1070;
    var_r0                         = 0;
    M2C_FIELD(arg0, s8 *, 0xB0)    = 0;
    M2C_FIELD(arg0, s8 *, 0x9D)    = 0;
    do {
        temp_r6                                  = var_r0 * 4;
        M2C_FIELD((arg0 + temp_r6), s32 *, 0xA0) = 0;
        var_r0 += 1;
        M2C_FIELD((arg0 + temp_r6), s32 *, 0xA8) = (s32) data_020b5ca4;
    } while (var_r0 < 2U);
    return arg0;
}
