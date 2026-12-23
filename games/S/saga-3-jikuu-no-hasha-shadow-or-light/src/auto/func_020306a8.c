/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020306a8(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0) + (0xC * M2C_FIELD(arg1, s32 *, 4));
}
