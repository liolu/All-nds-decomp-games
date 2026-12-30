#include "m2c.h"
#include "ov004_class_state.h"

s32 TexturePalette_GetVramAddr(TexturePalette *self) {
    return self->vramAddr;
}
