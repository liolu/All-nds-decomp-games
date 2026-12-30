#include "m2c.h"

extern M2C_UNK sTextureMemoryClassName;

s32 *TextureMemoryClass_GetName(void) {
    return &sTextureMemoryClassName;
}
