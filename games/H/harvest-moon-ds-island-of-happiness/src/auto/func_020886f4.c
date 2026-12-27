#include "m2c.h"

void func_020886f4(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) == 3) {
        M2C_FIELD(arg0, s32 *, 8)  = 0;
        M2C_FIELD(arg0, s8 *, 0xC) = arg1;
    }
}
