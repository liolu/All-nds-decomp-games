#include "m2c.h"

s32 func_02002734(void *arg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) != 0)) {
        return M2C_FIELD(arg0, s32 *, 0x14);
    }
    return 0;
}
