#include "m2c.h"

s32 func_ov021_02200b1c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x312) != 0) {
        return 0x7D;
    }
    return 0x94;
}
