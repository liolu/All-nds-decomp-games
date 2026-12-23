/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0207ff88(void *arg0, u16 *arg1) {
    return arg0 + M2C_FIELD(arg0, s32 *, 0x38) + (*arg1 * 8);
}
