#include "m2c.h"

extern void *data_02038588;

s32 Sound_GetCurrentBgm(void) {
    return M2C_FIELD(data_02038588, s32 *, 0xA0);
}
