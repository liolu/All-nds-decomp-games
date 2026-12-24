#include "m2c.h"

M2C_UNK func_0205fc90();                            /* extern */

void func_0205fd40(void *arg0, void *arg1) {
    void *temp_r0;

    if (arg1 == NULL) {
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 0x14) & 0x400) {
        return;
    }
    func_0205fc90(arg0, arg1);
    M2C_FIELD(arg1, s32 *, 0x14)   = (s32) (M2C_FIELD(arg1, s32 *, 0x14) | 0x400);
    temp_r0                        = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg1, void **, 0x40) = temp_r0;
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, void **, 0x3C) = arg1;
    }
    M2C_FIELD(arg0, void **, 4) = arg1;
}
