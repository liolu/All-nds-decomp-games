/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_020084ec;
extern M2C_UNK func_0200c760;

void *func_0200c724(void *arg0) {
    u32 var_r1;
    void *var_r2;

    func_02148adc(arg0 + 0x38, 8, 8, &func_0200c760, &func_020084ec);
    var_r1 = 0;
    var_r2 = arg0;
    do {
        var_r1 += 1;
        M2C_FIELD(var_r2, s32 *, 0x28) = 0;
        var_r2 += 4;
    } while (var_r1 < 4U);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}
