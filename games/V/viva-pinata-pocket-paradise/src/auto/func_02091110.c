/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_020d5d80;

s32 func_02091110(void) {
    return M2C_FIELD(data_020d5d80, s32 *, 0x20);
}
