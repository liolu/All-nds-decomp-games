#include "m2c.h"

void func_ov001_021c2b48();
void func_ov001_021c4a1c(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x764);
    if (temp_r0 != 0) {
        func_ov001_021c2b48(temp_r0, arg0 + 0x1A8, arg1);
        return;
    }
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x1A8);
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1AC);
    M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x1B0);
}
