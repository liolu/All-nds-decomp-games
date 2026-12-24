#include "m2c.h"

M2C_UNK func_0204c3e0();                            /* extern */

void func_0204c3cc(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
    M2C_FIELD(arg0, s32 *, 0xB8) = arg2;
    func_0204c3e0();
}
