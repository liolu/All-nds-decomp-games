#include "m2c.h"

u8 func_020982fc(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 0x2F)) {
        return 0U;
    }
    return M2C_FIELD((arg0 + arg1), u8 *, 0x1388);
}
