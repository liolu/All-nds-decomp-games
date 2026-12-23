/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02060b8c();                              /* extern */

u8 func_02060b44(void *arg0) {
    if (M2C_FIELD(func_02060b8c(), s32 *, 0x1C0) == 0x53658758) {
        return 0U;
    }
    return M2C_FIELD(arg0, u8 *, 0x14);
}
