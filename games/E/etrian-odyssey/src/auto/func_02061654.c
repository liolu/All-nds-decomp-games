#include "m2c.h"

extern void *data_020f0f0c;

s32 func_02061654(void) {
    if (data_020f0f0c == NULL) {
        return 0;
    }
    return M2C_FIELD(data_020f0f0c, s32 *, 0x1D28);
}
