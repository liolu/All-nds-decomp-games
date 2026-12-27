#include "m2c.h"

M2C_UNK func_020800d4();                         /* extern */

void func_0207fad8(void *arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0x14) = arg1;
    M2C_FIELD(arg0, s8 *, 0x15) = arg2;
    func_020800d4(M2C_FIELD(arg0, s32 *, 0xC));
}
