/* compiler: 1.2/base */
#include "m2c.h"

void *func_020f3d48();                        /* extern */
M2C_UNK func_021326b8();                /* extern */
M2C_UNK func_02132de0();        /* extern */

void func_020f3968(void *arg0, M2C_UNK arg1) {
    func_021326b8(arg1, arg0 + 0x20);
    func_02132de0(arg0 + 0x20, (M2C_FIELD(func_020f3d48(arg0), s8 *, 5) & 3) | (M2C_FIELD(arg0, s32 *, 0x3C) * 4), 0);
}
