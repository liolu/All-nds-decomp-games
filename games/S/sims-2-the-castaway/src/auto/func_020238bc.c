#include "m2c.h"

s32 func_020238bc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 4) & 4) {
        return 1;
    }
    return 0;
}
