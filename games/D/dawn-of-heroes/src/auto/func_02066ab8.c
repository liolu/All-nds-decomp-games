/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0206b1d4();                              /* extern */

u8 func_02066ab8(void) {
    if (func_0206b1d4() != NULL) {
        return M2C_FIELD(func_0206b1d4(), u8 *, 0xE);
    }
    return 0U;
}
