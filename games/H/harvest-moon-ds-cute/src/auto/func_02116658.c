#include "m2c.h"

s32 func_020b1de0(M2C_UNK);                         /* extern */

void *func_02116658(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_020b1de0(0xFC);
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    return arg0;
}
