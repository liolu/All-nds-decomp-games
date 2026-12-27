#include "m2c.h"

s32 func_02090f08(void *arg0) {
    if ((M2C_FIELD(arg0, s16 *, 4) == -1) && (M2C_FIELD(arg0, u16 *, 0xA) == 0)) {
        return 1;
    }
    return 0;
}
