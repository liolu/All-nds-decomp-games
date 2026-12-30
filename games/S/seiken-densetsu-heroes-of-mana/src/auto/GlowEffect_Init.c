#include "m2c.h"

void GlowEffect_Init(void *self, s32 param, s32 model) {
    M2C_FIELD(self, s32 *, 0) = param;
    M2C_FIELD(self, s32 *, 4) = model;
}
