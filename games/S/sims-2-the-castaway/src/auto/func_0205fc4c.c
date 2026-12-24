#include "m2c.h"

M2C_UNK func_0205fc90();                            /* extern */

void func_0205fc4c(s32 arg0, void *arg1) {
    s8 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = M2C_FIELD(arg1, s8 *, 0x1B);
    if ((s32) temp_r4 < 0) {
        return;
    }
    if ((s32) temp_r4 >= 0x29) {
        return;
    }
    func_0205fc90();
    temp_r1                          = arg0 + (temp_r4 * 4);
    M2C_FIELD(arg1, void **, 0x40)   = (void *) M2C_FIELD(temp_r1, void **, 0xC);
    M2C_FIELD(temp_r1, void **, 0xC) = arg1;
    temp_r0                          = M2C_FIELD(arg1, void **, 0x40);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, void **, 0x3C) = arg1;
    }
}
