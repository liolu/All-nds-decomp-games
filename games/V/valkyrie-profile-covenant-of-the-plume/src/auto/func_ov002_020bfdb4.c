#include "m2c.h"

void func_ov002_020bfdb4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            M2C_FIELD(arg0, s8 *, 0x3F) = 1;
            M2C_FIELD(arg0, s8 *, 0x40) = 0;
        }
    }
}
