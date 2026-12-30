#include "hwregs.h"
#include "m2c.h"

void GEngine_UnbindTexture(void) {
    M2C_FIELD((void *) REG_TEXIMAGE_PARAM_ADDR, s32 *, 0) = 0x20000000;
    M2C_FIELD((void *) REG_TEXIMAGE_PARAM_ADDR, s32 *, 4) = 0;
}
