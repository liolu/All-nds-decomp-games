/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020527e8(void *arg0, s32 arg1) {
    return arg0 + M2C_FIELD(arg0, u16 *, 8) + (arg1 * 0x10);
}
