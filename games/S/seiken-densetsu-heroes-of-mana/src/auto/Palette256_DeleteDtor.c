#include "m2c.h"

s32 MSL_OperatorDelete(s32);
s32 TexturePalette_DestructBase();

s32 Palette256_DeleteDtor(s32 self) {
    TexturePalette_DestructBase();
    MSL_OperatorDelete(self);
    return self;
}
