/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fa1b0();           /* extern */

void *func_020fa190(void *arg0) {
    M2C_UNK sp0;

    func_020fa1b0(arg0, &sp0);
    M2C_FIELD(arg0, s8 *, 0xC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xD)   = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = 3;
    return arg0;
}
