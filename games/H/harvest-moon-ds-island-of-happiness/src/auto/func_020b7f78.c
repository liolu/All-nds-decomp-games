#include "m2c.h"

M2C_UNK func_02067d40();                         /* extern */

void func_020b7f78(void *arg0) {
    func_02067d40(arg0 + 0x24);
    M2C_FIELD(arg0, s16 *, 0x2C) = -1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x10)  = 1;
}
