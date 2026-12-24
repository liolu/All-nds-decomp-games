/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020543e8();              /* extern */

void func_ov172_02235f08(void *arg0) {
    u32 var_r4;
    void *var_r5;

    var_r4                       = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 2;
    var_r5                       = arg0;
    do {
        M2C_FIELD(M2C_FIELD(var_r5, void **, 0x104), s8 *, 0xD4) = 0;
        func_020543e8(arg0, M2C_FIELD(var_r5, void **, 0x104));
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 6U);
}
