#include "m2c.h"

void func_020738bc(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0xB76) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xB76)  = 0;
    M2C_FIELD(arg0, s32 *, 0xB7C) = -1;
}
