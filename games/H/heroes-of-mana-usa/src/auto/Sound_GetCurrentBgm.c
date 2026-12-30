#include "m2c.h"

extern void *data_0203678c;

s32 Sound_GetCurrentBgm(void) {
    return M2C_FIELD(data_0203678c, s32 *, 0xA0);
}
