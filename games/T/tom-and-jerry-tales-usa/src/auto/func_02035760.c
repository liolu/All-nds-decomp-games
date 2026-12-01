#include "m2c.h"

s32 func_02035784();
s32 func_0204b754(s32, s32);

s32 func_02035760(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02035784();
    return temp_r4 + (func_0204b754(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10)) >> 0xC);
}
