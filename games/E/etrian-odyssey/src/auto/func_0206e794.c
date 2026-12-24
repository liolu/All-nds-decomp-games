#include "m2c.h"

s32 func_0206e794(void *arg0, s16 arg1) {
    if (arg0 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s16 *, 0x28E) = arg1;
    return 1;
}
