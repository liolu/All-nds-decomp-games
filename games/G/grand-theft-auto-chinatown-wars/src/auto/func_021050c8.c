/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_021095c4();                              /* extern */

s32 func_021050c8(s32 *arg0) {
    if (func_021095c4() == NULL) {
        return 0;
    }
    *arg0 = func_021095c4() + 0x2D0;
    return M2C_FIELD(func_021095c4(), u8 *, 0xD) + 1;
}
