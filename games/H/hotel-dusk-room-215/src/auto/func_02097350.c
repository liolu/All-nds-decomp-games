#include "m2c.h"

s32 func_02097350(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2E) != 0) {
        return 1;
    }
    return 0;
}
