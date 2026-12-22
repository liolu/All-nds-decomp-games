#include "m2c.h"

void func_0201928c(void *arg0, s32 arg1) {
    s8 temp_r1;

    if (arg1 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 2) != 0) {
        M2C_FIELD(arg0, s8 *, 1) = (s8) (M2C_FIELD(arg0, s8 *, 1) + arg1);
    }
    M2C_FIELD(arg0, s8 *, 0) = (s8) (M2C_FIELD(arg0, s8 *, 0) + arg1);
    temp_r1                  = M2C_FIELD(arg0, s8 *, 0);
    if ((s32) temp_r1 < 0) {
        M2C_FIELD(arg0, s8 *, 0) = 0;
        return;
    }
    if ((s32) temp_r1 > 0x41) {
        M2C_FIELD(arg0, s8 *, 0) = 0x41;
    }
}
