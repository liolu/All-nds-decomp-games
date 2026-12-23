/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 *func_0207a5d0();                      /* extern */

u8 func_02079a10(void *arg0) {
    u8 *temp_r0;

    temp_r0 = func_0207a5d0(arg0, M2C_FIELD(arg0, u8 *, 0x19));
    if (temp_r0 != NULL) {
        return *temp_r0;
    }
    return 0U;
}
