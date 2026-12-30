#include "m2c.h"

void CclPalette_Reset(void *arg0) {
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
