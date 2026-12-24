#include "m2c.h"

M2C_UNK func_02066314(s32, s32);                    /* extern */

void func_02004e70(void *arg0, s32 arg1) {
    func_02066314(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
}
