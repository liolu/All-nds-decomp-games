/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0206aa7c();                              /* extern */

u8 func_0206ff00(void) {
    void *temp_r0;

    temp_r0 = func_0206aa7c();
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, u8 *, 0x98);
    }
    return 0U;
}
