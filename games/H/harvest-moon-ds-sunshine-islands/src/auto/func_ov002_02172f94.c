#include "m2c.h"

s32 func_ov002_02173094();                          /* extern */

void func_ov002_02172f94(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xC)  = func_ov002_02173094();
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
}
