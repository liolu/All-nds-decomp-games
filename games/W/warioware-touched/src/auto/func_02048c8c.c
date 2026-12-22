/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02048c8c(void *arg0) {
    s32 temp_r0;

    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x2100);
    M2C_FIELD(arg0, s32 *, 0x2100) = -1;
    return temp_r0;
}
