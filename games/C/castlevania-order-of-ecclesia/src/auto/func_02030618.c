#include "m2c.h"

s32 func_02030618(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s16 *, 6) == arg1) && (M2C_FIELD(arg0, u16 *, 0xA) == 1)) {
        return 1;
    }
    return 0;
}
