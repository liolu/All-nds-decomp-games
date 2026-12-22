/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_01ffc074();        /* extern */
M2C_UNK func_0200de48();                 /* extern */
s32 func_0200dfd4();                          /* extern */
s32 func_02049af8();                          /* extern */

void func_0200dde8(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    func_01ffc074(arg0 + 0x6F4, arg0, arg1);
    if ((M2C_FIELD(arg0, s32 *, 8) & 1) != 1) {
        return;
    }
    temp_r4 = func_0200dfd4(arg0);
    if (func_02049af8(arg0 + 0x5D2) == 0) {
        M2C_FIELD(arg0, s32 *, 0x6B0) = temp_r4;
        return;
    }
    func_0200de48(arg0, temp_r4);
}
