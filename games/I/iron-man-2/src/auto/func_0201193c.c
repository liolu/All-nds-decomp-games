/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02012264();                        /* extern */

u16 func_0201193c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0x7FFFFFFF) {
        return 0U;
    }
    return M2C_FIELD(func_02012264(arg0 + 0xAC), u16 *, 0xA);
}
