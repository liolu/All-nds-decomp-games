#include "m2c.h"

s32 MSL_OperatorDelete(s32);
s32 CclPalette_Destruct(s32);

s32 CclPaletteView_DeleteDtor(s32 self) {
    CclPalette_Destruct(self + 4);
    MSL_OperatorDelete(self);
    return self;
}
