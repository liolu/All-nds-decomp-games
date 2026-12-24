#include "m2c.h"

s32 func_ov027_021fd684(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xCAC) != 0) {
        return 0x7D;
    }
    return 0x93;
}
