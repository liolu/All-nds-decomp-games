#include "m2c.h"

extern void *data_020f0a30;

s32 func_0204f404(void) {
    if (data_020f0a30 == NULL) {
        return 0;
    }
    M2C_FIELD(data_020f0a30, s32 *, 0x44) = 1;
    return 1;
}
