#include "m2c.h"

void func_020a4d08(void *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2                   = M2C_FIELD(arg1, s32 *, 0) - 1;
    M2C_FIELD(arg1, s32 *, 0) = temp_r2;
    if (temp_r2 == 0) {
        M2C_FIELD(arg1, void **, 4)    = (void *) M2C_FIELD(arg0, void **, 0x30);
        M2C_FIELD(arg0, void **, 0x30) = arg1;
    }
}
