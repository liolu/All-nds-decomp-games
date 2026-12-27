#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_ov002_021892b4();      /* extern */
extern M2C_UNK data_ov002_021a5b14;

void func_ov002_0218bbe0(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    var_r0 = func_0203c868(0x18, &data_ov002_021a5b14);
    if (var_r0 != 0) {
        var_r0 = func_ov002_021892b4(var_r0, arg0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0;
}
