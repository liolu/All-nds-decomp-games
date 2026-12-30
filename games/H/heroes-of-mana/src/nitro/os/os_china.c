#include "m2c.h"

extern s32 SDK_AUTOLOAD_DTCM_START;

void VBlankIntr(void) {
    M2C_FIELD(&SDK_AUTOLOAD_DTCM_START, s32 *, 0x3FF8) |= 1;
}
