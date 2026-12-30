#include "m2c.h"

s32 CclPalette_Reset();
extern M2C_UNK gCclPaletteVtable;

s32 **CclPalette_Construct(s32 **self) {
    *self = &gCclPaletteVtable;
    CclPalette_Reset();
    return self;
}
