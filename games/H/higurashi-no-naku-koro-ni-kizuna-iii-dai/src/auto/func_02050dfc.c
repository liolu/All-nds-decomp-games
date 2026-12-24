#include "m2c.h"

M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020ea1f8;

void func_02050dfc(void *arg0, void *arg1) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x10) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        func_0205376c(0, &data_020ea1f8, -1);
        M2C_FIELD(arg1, s32 *, 0) = -1;
        M2C_FIELD(arg1, s32 *, 4) = -1;
        return;
    }
    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) - M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg1, s32 *, 4) = 0;
}
