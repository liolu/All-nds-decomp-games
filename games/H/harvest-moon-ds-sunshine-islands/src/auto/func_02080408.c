#include "m2c.h"

s32 func_02080408(void *arg0) {
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s8 *, 0x1D) | M2C_FIELD(arg0, s8 *, 0x1D)) != 0) {
        return 1;
    }
    return 0;
}
