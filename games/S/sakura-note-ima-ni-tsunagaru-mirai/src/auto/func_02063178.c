#include "m2c.h"

s32 func_02063178(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4A4) == 0) {
        return M2C_FIELD(arg0, s32 *, 0x50);
    }
    return 0;
}
