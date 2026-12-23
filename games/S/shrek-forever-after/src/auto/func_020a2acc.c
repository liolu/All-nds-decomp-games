/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020a2ae8();           /* extern */

void *func_020a2acc(void *arg0) {
    M2C_UNK sp0;

    func_020a2ae8(arg0, &sp0);
    M2C_FIELD(arg0, s8 *, 0xC)   = 1;
    M2C_FIELD(arg0, s8 *, 0xD)   = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = 2;
    return arg0;
}
