#include "m2c.h"

s32 CclPalette_Destruct(s32);

s32 CclPaletteView_DestructBase(s32 self) {
    CclPalette_Destruct(self + 4);
    return self;
}
