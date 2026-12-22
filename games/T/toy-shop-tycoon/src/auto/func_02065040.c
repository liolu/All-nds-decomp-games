#include "m2c.h"

M2C_UNK func_020642f8();                      /* extern */
M2C_UNK func_02064f18();             /* extern */
M2C_UNK func_0206507c();             /* extern */

void func_02065040(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    func_02064f18(arg0 + 0x3C, 1);
    func_020642f8(arg0);
    func_0206507c(arg0, arg1);
}
