#include "m2c.h"

s32 func_0206e7c0(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2E0) = arg1;
    return 1;
}
