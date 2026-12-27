#include "m2c.h"

s32 func_020b1de0(M2C_UNK);                         /* extern */

void *func_020d3238(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_020b1de0(0x880);
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    return arg0;
}
