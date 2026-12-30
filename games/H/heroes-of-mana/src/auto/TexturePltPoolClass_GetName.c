#include "m2c.h"

extern M2C_UNK sTexturePltPoolClassName;

s32 *TexturePltPoolClass_GetName(void) {
    return &sTexturePltPoolClassName;
}
