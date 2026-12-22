#include "m2c.h"

M2C_UNK func_02007f8c();           /* extern */

void func_02087e34(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02007f8c(M2C_FIELD(arg0, s32 *, 0x14), 0, M2C_FIELD(arg0, u16 *, 0x10) * 0xC);
    M2C_FIELD(arg0, s8 *, 0x12) = 0;
}
