/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0203f848();                         /* extern */
extern M2C_UNK data_02182de0;

void *func_0203f9d8(void *arg0) {
    s32 var_r0;
    void *var_r2;
    void *var_r3;
    void *var_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02182de0;
    var_r5                         = arg0 + 0x40;
    do {
        func_0203f848((u32) var_r5);
        var_r5 += 0x18;
    } while ((u32) var_r5 < (u32) (arg0 + 0x1A8));
    var_r0 = 0;
    var_r2 = arg0;
    var_r3 = arg0;
    do {
        M2C_FIELD(var_r2, s32 *, 4)    = var_r0;
        M2C_FIELD(var_r3, s32 *, 0x54) = 0;
        var_r0 += 1;
        var_r2 += 4;
        var_r3 += 0x18;
    } while (var_r0 < 0xF);
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    return arg0;
}
