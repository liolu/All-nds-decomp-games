/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020c4780;

s32 func_02045800(void) {
    return M2C_FIELD(data_020c4780, s32 *, 0x18);
}
