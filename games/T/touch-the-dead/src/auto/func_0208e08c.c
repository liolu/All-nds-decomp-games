/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020d4020;

s32 func_0208e08c(void) {
    return M2C_FIELD(data_020d4020, s32 *, 0x20);
}
