#include "m2c.h"

s32 func_ov020_021fd62c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x1998) != 0) {
        return 0x7D;
    }
    return 0x93;
}
