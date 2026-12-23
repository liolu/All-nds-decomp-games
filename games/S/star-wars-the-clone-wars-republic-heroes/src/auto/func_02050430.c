/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020b1d00;

s32 func_02050430(void) {
    return M2C_FIELD(data_020b1d00, s32 *, 0x18);
}
