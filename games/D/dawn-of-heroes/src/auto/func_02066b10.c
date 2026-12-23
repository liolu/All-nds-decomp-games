/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0206b1d4();                              /* extern */

s32 func_02066b10(s32 *arg0) {
    if (func_0206b1d4() == NULL) {
        return 0;
    }
    *arg0 = func_0206b1d4() + 0x2D0;
    return M2C_FIELD(func_0206b1d4(), u8 *, 0xD) + 1;
}
