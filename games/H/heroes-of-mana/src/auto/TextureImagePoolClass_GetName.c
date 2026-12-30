#include "m2c.h"

extern M2C_UNK sTextureImagePoolClassName;

s32 *TextureImagePoolClass_GetName(void) {
    return &sTextureImagePoolClassName;
}
