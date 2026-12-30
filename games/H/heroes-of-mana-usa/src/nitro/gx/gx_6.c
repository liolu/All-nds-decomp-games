#include "m2c.h"

void GXx_SetMasterBrightness_(s16 *reg, s32 brightness) {
    if (brightness == 0) {
        *reg = 0;
        return;
    }
    if (brightness > 0) {
        *reg = brightness | 0x4000;
        return;
    }
    *reg = (0 - brightness) | 0x8000;
}
