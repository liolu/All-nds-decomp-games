#include "m2c.h"

void func_02053e70(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30F8), u16 *, 4) << 0xF;
    *arg2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30F8), u16 *, 6) << 0xF;
}
