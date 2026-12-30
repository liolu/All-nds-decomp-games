#include "m2c.h"

s32 GifTextureData_GetStaticClassSlot();

void GifTextureData_TouchStatic(void) {
    GifTextureData_GetStaticClassSlot();
}
