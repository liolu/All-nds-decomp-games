/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020ed800();                              /* extern */

s32 func_020e9190(s32 *arg0) {
    if (func_020ed800() == NULL) {
        return 0;
    }
    *arg0 = func_020ed800() + 0x2D0;
    return M2C_FIELD(func_020ed800(), u8 *, 0xD) + 1;
}
