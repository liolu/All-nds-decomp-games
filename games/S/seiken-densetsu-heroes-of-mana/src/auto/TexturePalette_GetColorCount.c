#include "m2c.h"
#include "ov004_class_state.h"

s32 TexturePalette_GetColorCount(TexturePalette *self) {
    return self->colorCount;
}
