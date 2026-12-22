#include "m2c.h"

void func_0206855c(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                       = arg1 << 0xC;
    M2C_FIELD(arg0, s32 *, 0x824) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x828) = temp_r1;
}
