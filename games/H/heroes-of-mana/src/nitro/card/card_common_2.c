#include "m2c.h"

extern s32 cardi_common;

s32 CARDi_TryWaitAsync(void) {
    if (!(M2C_FIELD(&cardi_common, s32 *, 0x114) & 4)) {
        return 1;
    }
    return 0;
}
