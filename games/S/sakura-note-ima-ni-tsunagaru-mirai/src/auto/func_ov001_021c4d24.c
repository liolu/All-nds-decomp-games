#include "m2c.h"

void func_ov001_021c4d24(void *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x764);
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, s32 *, 0x240) = arg1;
    }
}
