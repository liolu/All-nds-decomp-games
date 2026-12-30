#include "m2c.h"

M2C_UNK func_02004ff4();                         /* extern */

void func_0205e4d0(void *arg0) {
    func_02004ff4(M2C_FIELD(arg0, s32 *, 0x11C));
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
}
