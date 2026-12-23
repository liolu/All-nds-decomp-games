/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020396c4();                             /* extern */
M2C_UNK func_02044744();                            /* extern */
s32 func_0204c5bc();                /* extern */
M2C_UNK func_0204c7ac();                      /* extern */
extern M2C_UNK data_0206040c;

void *func_0204c86c(void *arg0) {
    s32 var_r0;
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0206040c;
    func_0204c7ac(arg0 + 0xC);
    func_0204c7ac(arg0 + 0x54);
    temp_r1                      = arg0 + 0x9C;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(temp_r1, s32 *, 4) = 0;
    M2C_FIELD(temp_r1, s32 *, 8) = 0;
    var_r0                       = func_020396c4(0x5C);
    if (var_r0 != 0) {
        var_r0 = func_0204c5bc(var_r0, arg0, 0);
    }
    M2C_FIELD(arg0, s32 *, 4)   = var_r0;
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s8 *, 0x98) = 0;
    func_02044744();
    return arg0;
}
