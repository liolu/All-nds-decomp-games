#include "m2c.h"

void func_02000c1c(void *arg0, void *arg1) {
    M2C_FIELD(arg0, void **, 0x10)                          = (void *) M2C_FIELD(arg1, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 8)                               = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg1, s32 *, 8));
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), void **, 0xC) = arg0;
}
