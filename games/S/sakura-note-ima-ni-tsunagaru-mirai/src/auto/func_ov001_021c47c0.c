#include "m2c.h"

void func_ov001_021c2b48();
void func_ov001_021c47c0(void *arg0, s32 *arg1, s32 *arg2) {
    s32 sp0[3];
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x438);
    if (temp_r0 != 0) {
        func_ov001_021c2b48(temp_r0, arg0 + 0x1A8, sp0);
    } else {
        (*(s32 *) sp0) = M2C_FIELD(arg0, s32 *, 0x1A8);
        M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0x1AC);
        M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(arg0, s32 *, 0x1B0);
    }
    *arg1 = (*(s32 *) sp0);
    *arg2 = M2C_FIELD(sp0, s32 *, 4);
}
