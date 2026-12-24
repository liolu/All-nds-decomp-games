#include "m2c.h"

M2C_UNK func_02061ba4(M2C_UNK *, void *);           /* extern */
M2C_UNK func_02061bd4(M2C_UNK *);                   /* extern */
s32 func_0209578c(s32, s32);                        /* extern */
M2C_UNK func_02099c80(M2C_UNK *, s32);              /* extern */

void func_020015a8(void *arg0, s32 arg1) {
    u8 sp0[16];
    s32 var_r4;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r0 == NULL) {
        return;
    }
    if (arg1 != 0) {
        var_r4 = 0x275AD95C;
    } else {
        var_r4 = 0xC7BA0BCE;
    }
    if (func_0209578c(M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x28), s32 *, 0x10), var_r4) == 0) {
        return;
    }
    func_02061ba4(sp0, M2C_FIELD(arg0, void **, 0x2C));
    func_02099c80(sp0, var_r4);
    func_02061bd4(sp0);
}
