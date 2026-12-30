#include "m2c.h"

void GEngine_UnbindTexture(void) {
    M2C_FIELD((void *) 0x040004A8, s32 *, 0) = 0x20000000;
    M2C_FIELD((void *) 0x040004A8, s32 *, 4) = 0;
}
