#include "m2c.h"

s32 func_ov002_020d453c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u16 *, 0x170) & arg1) {
        return 1;
    }
    return 0;
}
