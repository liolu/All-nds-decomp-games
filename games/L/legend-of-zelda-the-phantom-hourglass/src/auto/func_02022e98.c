#include "m2c.h"

M2C_UNK func_02041fa4();    /* extern */
M2C_UNK func_02041fb0();        /* extern */

void func_02022e98(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02041fb0(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0xA4) + arg3, 0);
    func_02041fa4(arg0 + 0x5C, arg1, arg2);
}
