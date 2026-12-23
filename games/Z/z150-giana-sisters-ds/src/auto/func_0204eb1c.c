/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020396c4();                             /* extern */
M2C_UNK func_02044744();                            /* extern */
s32 func_0204e880();                /* extern */
M2C_UNK func_0204e998();                      /* extern */
extern M2C_UNK data_02060734;

void *func_0204eb1c(void *arg0) {
    s32 var_r0;
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02060734;
    func_0204e998(arg0 + 0xC);
    func_0204e998(arg0 + 0x6C);
    temp_r1                      = arg0 + 0xCC;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(temp_r1, s32 *, 4) = 0;
    M2C_FIELD(temp_r1, s32 *, 8) = 0;
    var_r0                       = func_020396c4(0x8C);
    if (var_r0 != 0) {
        var_r0 = func_0204e880(var_r0, arg0, 0);
    }
    M2C_FIELD(arg0, s32 *, 4)   = var_r0;
    M2C_FIELD(arg0, s8 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    func_02044744();
    return arg0;
}
