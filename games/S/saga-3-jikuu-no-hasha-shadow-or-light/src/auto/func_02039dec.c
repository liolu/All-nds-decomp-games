/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_02039dec(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0) + (0x34 * M2C_FIELD(arg1, s32 *, 4));
}
