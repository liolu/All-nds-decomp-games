#include "m2c.h"

extern M2C_UNK gTextureMemoryClass;

s32 *TextureMemory_GetStaticClassSlot(void) {
    return &gTextureMemoryClass;
}
