#include "m2c.h"

s32 TexturePalette_Construct(s32 **, s32, s32);
extern M2C_UNK gPalette256Vtable;

s32 **Palette256_Construct(s32 **self, s32 colorCount) {
    TexturePalette_Construct(self, 3, colorCount);
    *self = &gPalette256Vtable;
    return self;
}
