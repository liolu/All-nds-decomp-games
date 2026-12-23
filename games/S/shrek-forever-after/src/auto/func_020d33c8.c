/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02077124();                           /* extern */

s32 func_020d33c8(s32 arg0) {
    if (M2C_FIELD(func_02077124(arg0 + 0x2BC), s32 *, 4) != 0xFF) {
        return 1;
    }
    return 0;
}
