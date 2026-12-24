#include "m2c.h"

extern void *data_020f2d4c;

s32 func_020a0244(void) {
    if (data_020f2d4c == NULL) {
        return 0;
    }
    return M2C_FIELD(data_020f2d4c, s32 *, 0x1C);
}
