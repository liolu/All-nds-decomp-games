#include "m2c.h"

s32 func_02026eb4();                                /* extern */

void func_02026e68(void *arg0, s16 arg1) {
    if (func_02026eb4() != 0) {
        *M2C_FIELD(arg0, s16 **, 0x288) = arg1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x28C) = arg1;
}
