#include "m2c.h"

M2C_UNK func_0203375c();        /* extern */
M2C_UNK func_02033da8(); /* extern */
s32 func_02059f28();                                /* extern */
extern void *data_020f57c0;

void func_0205a070(void) {
    void *temp_r4;

    temp_r4 = data_020f57c0;
    if (((s32) M2C_FIELD(temp_r4, s16 *, 0x58) > 0) && ((s32) M2C_FIELD(temp_r4, s16 *, 0x5C) > 0)) {
        return;
    }
    func_0203375c(temp_r4, 0x329, 1);
    if (func_02059f28() != 0) {
        return;
    }
    func_02033da8(temp_r4, 0x3C2, 0, 0);
}
