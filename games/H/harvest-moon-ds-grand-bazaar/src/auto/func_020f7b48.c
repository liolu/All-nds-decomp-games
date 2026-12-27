#include "m2c.h"

extern void *data_0227e4d4;

s32 func_020f7b48(void) {
    if (data_0227e4d4 != NULL) {
        return M2C_FIELD(data_0227e4d4, s32 *, 0x24);
    }
    return 0;
}
