/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200804c();                            /* extern */

void *func_020147a8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0200804c();
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
