/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004988(); /* extern */

void func_020364d0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x11C) != 0) {
        func_02004988(arg0, arg1, arg2, 0x400);
        return;
    }
    func_02004988(arg0, arg1, arg2, 0x200);
}
