#include "m2c.h"

extern void *data_020f2d58;

s32 func_020a2788(void) {
    if (data_020f2d58 == NULL) {
        return 0;
    }
    return M2C_FIELD(data_020f2d58, s32 *, 0x50) - M2C_FIELD(data_020f2d58, s32 *, 0x48);
}
