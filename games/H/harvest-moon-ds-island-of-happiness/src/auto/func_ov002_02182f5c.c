#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_ov002_02184384();     /* extern */
extern M2C_UNK data_ov002_021a3bc8;

void func_ov002_02182f5c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;

    var_r0 = func_0203c868(0x20, &data_ov002_021a3bc8);
    if (var_r0 != 0) {
        var_r0 = func_ov002_02184384(var_r0, arg1, arg2);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
}
