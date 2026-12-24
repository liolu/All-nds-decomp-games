#include "m2c.h"

u8 func_02098748(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 3)) {
        return 0xFFU;
    }
    return M2C_FIELD((arg0 + arg1), u8 *, 0x13C8);
}
