#include "m2c.h"

void func_0202a518(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, void **, 8)  = (void *) (arg0 + 0x1C);
}
