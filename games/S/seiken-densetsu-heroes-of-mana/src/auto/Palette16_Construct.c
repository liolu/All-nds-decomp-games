#include "m2c.h"

s32 TexturePalette_Construct(s32 **, s32, s32);
extern M2C_UNK gPalette16Vtable;

s32 **Palette16_Construct(s32 **self, s32 colorCount) {
    TexturePalette_Construct(self, 2, colorCount);
    *self = &gPalette16Vtable;
    return self;
}
