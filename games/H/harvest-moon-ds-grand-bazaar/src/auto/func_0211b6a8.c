#include "m2c.h"

M2C_UNK func_0211cc6c();             /* extern */
s32 func_02122538();                                /* extern */
extern void *data_02153c70;

void func_0211b6a8(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_02153c70;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) == 0) {
        return;
    }
    if ((u32) (func_02122538() - M2C_FIELD(var_r4, s32 *, 0xAC)) < 0x2710U) {
        M2C_FIELD(var_r4, s32 *, 0xB4) = 1;
        return;
    }
    func_0211cc6c(var_r4, 1);
    M2C_FIELD(var_r4, s32 *, 0xB4) = 0;
}
