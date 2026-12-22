#include "m2c.h"

void func_02035104(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x928) = arg1;
    M2C_FIELD(arg0, s32 *, 0x92C) = (s32) (arg1 + 0x18);
}
