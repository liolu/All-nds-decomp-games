/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02058054();                          /* extern */

s32 func_020a1444(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x5C) == 0) && (func_02058054(arg0 + 0x30) == 0)) {
        return 1;
    }
    return 0;
}
