#include "m2c.h"

s32 func_ov039_02200b0c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x14DC) != 0) {
        return 0x7D;
    }
    return 0x94;
}
