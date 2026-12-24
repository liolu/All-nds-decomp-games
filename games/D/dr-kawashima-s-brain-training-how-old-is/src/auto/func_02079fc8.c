#include "m2c.h"

M2C_UNK func_020694f4();                            /* extern */
M2C_UNK func_0206ad38(s32);                         /* extern */

void *func_02079fc8(void *arg0) {
    func_020694f4();
    func_0206ad38(arg0 + 0x290);
    M2C_FIELD(arg0, s32 *, 0x76C) = 0;
    M2C_FIELD(arg0, s32 *, 0x784) = 0;
    M2C_FIELD(arg0, s32 *, 0x788) = 0;
    return arg0;
}
