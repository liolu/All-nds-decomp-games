#include "m2c.h"

M2C_UNK func_02053f84();           /* extern */

void func_ov002_021a3c94(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_02053f84(M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
}
