#include "m2c.h"

s32 func_0206e8b4(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2D8) = (s32) (M2C_FIELD(arg0, s32 *, 0x2D8) + arg1);
    return 1;
}
