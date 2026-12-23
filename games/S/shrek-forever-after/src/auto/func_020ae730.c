/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201e690();                             /* extern */

s32 func_020ae730(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x80) != 0) && (func_0201e690(M2C_FIELD(arg0, s32 *, 0x20) + 0x210) != 0)) {
        return 1;
    }
    return 0;
}
