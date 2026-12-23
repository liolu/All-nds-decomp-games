/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039f18();                      /* extern */

void *func_020c9120(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = -1;
    M2C_FIELD(arg0, s32 *, 4) = 0x71E;
    func_02039f18(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x18) = 0x5C;
    return arg0;
}
