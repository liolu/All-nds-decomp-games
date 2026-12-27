#include "m2c.h"

M2C_UNK func_02001f5c();                      /* extern */
M2C_UNK func_020031a8();             /* extern */
M2C_UNK func_02003390();             /* extern */

void func_020032d0(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    func_020031a8(arg0 + 0x3C, 1);
    func_02001f5c(arg0);
    func_02003390(arg0, arg1);
}
