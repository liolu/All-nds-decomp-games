#include "m2c.h"
#include "ov004_class_state.h"

s32 TextureImage_GetVramAddr(TextureImage *self) {
    return self->vramAddr;
}
