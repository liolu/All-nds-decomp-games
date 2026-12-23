/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02038bc8();                                /* extern */

s32 func_02038ba8(void **arg0) {
    if ((func_02038bc8() != 0) && (M2C_FIELD(*arg0, u8 *, 0x2A) != 0)) {
        return 1;
    }
    return 0;
}
