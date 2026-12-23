/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0206b1d4();                              /* extern */

u8 func_02066aa0(void) {
    if (func_0206b1d4() != NULL) {
        return M2C_FIELD(func_0206b1d4(), u8 *, 0xD);
    }
    return 0U;
}
