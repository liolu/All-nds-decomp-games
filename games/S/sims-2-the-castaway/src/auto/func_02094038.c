#include "m2c.h"

s32 func_02094f28();                                /* extern */

void func_02094038(void *arg0) {
    if (func_02094f28() == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
}
