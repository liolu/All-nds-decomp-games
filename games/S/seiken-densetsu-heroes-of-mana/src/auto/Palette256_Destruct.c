#include "m2c.h"

s32 TexturePalette_DestructBase();

s32 Palette256_Destruct(s32 self) {
    TexturePalette_DestructBase();
    return self;
}
