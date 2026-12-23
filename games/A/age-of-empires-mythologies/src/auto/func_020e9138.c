/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020ed800();                              /* extern */

u8 func_020e9138(void) {
    if (func_020ed800() != NULL) {
        return M2C_FIELD(func_020ed800(), u8 *, 0xE);
    }
    return 0U;
}
