#include "m2c.h"

s32 func_ov031_021fd768(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x2AC) != 0) {
        return 1;
    }
    return 0;
}
