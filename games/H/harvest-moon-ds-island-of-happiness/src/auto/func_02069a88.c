#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_02069e6c();                                /* extern */
M2C_UNK func_02069eb8();          /* extern */
extern M2C_UNK data_020d2748;
extern M2C_UNK data_020d275c;
extern M2C_UNK data_020d2778;

void *func_02069a88(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d2778;
    var_r0                         = func_0203c868(0x10, &data_020d2748);
    if (var_r0 != 0) {
        var_r0 = func_02069e6c();
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    var_r0_2                  = func_0203c868(0x10, &data_020d275c);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02069e6c();
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0_2;
    func_02069eb8(M2C_FIELD(arg0, s32 *, 4), 0, 0, M2C_FIELD(arg0, s32 *, 8));
    func_02069eb8(M2C_FIELD(arg0, s32 *, 8), 0xFFFF, M2C_FIELD(arg0, s32 *, 4), 0);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return arg0;
}
