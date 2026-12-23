/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0201c524();                        /* extern */

u16 func_0201bbfc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0x7FFFFFFF) {
        return 0U;
    }
    return M2C_FIELD(func_0201c524(arg0 + 0xAC), u16 *, 0xA);
}
