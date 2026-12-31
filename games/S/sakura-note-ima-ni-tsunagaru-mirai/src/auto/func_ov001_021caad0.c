#include "m2c.h"

s32 func_0205a838();
void func_02057e0c();
void func_ov001_021caad0(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x8A0);
    if (temp_r4 == 0) {
        return;
    }
    if (func_0205a838(arg0, temp_r4, 1) != 0) {
        func_02057e0c(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x8A0) = 0;
}
