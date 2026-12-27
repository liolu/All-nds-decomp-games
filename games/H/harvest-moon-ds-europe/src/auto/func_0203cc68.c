#include "m2c.h"

M2C_UNK func_020319f4(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_0209917c();                                /* extern */
extern M2C_UNK data_0217d3d0;

void *func_0203cc68(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r2;

    func_020319f4(arg0, arg1, arg2, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217d3d0;
    if (func_0209917c() == 0) {
        var_r2 = 0x2710;
    } else {
        var_r2 = 0x186A0;
    }
    M2C_FIELD(arg0, s32 *, 0xbabc) = var_r2;
    return arg0;
}
