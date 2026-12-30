#include "m2c.h"

s32 func_02014a78(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x5A0) != 0) {
        return 0x7D;
    }
    return 0x94;
}
