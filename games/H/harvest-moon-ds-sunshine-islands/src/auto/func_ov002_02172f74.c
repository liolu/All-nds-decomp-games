#include "m2c.h"

s32 func_ov002_021730cc();                          /* extern */

void func_ov002_02172f74(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = func_ov002_021730cc();
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
}
