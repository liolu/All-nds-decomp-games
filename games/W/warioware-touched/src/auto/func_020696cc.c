/* compiler: 1.2/base */
#include "m2c.h"

void func_020696cc(void *arg0) {
    s32 temp_r1;
    void *var_r3;

    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    var_r3                       = M2C_FIELD(arg0, void **, 0x30);
    if (var_r3 == NULL) {
        return;
    }
    do {
        temp_r1 = M2C_FIELD(var_r3, s32 *, 0x14);
        if (temp_r1 == 0) {
            M2C_FIELD(arg0, s32 *, 0x3C) = 1;
        } else if ((u32) (temp_r1 - 1) <= 1U) {
            M2C_FIELD(arg0, s32 *, 0x38) = 1;
        }
        var_r3 = M2C_FIELD(var_r3, void **, 0x34);
    } while (var_r3 != NULL);
}
