#include "m2c.h"

void func_ov001_021c4c34(void *arg0, s32 arg1, s32 arg2) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0x7E0) >= 0) && (arg2 > (s32) M2C_FIELD(arg0, s32 *, 0x7E4))) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x7E0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7E4) = arg2;
}
