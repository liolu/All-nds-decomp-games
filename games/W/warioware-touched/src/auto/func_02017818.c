/* compiler: 1.2/base */
#include "m2c.h"

void func_02017818(void *arg0, void *arg1) {
    M2C_FIELD(arg0, void **, 8)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x50);
}
