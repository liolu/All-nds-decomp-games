/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_020381fc();      /* extern */

u32 func_02038084(void *arg0, s32 arg1) {
    return func_020381fc(arg0, 0, M2C_FIELD(arg0, s32 *, 0x40), arg1, 0x4000) >> 0xE;
}
