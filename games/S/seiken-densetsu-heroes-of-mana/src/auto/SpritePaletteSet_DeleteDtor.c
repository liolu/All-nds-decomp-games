#include "m2c.h"

void SpritePaletteSet_ReleasePalette(u8 *, s32);
void MSL_OperatorDeleteArray(s32);
void CclPaletteView_DestructBase(u8 *);
void MSL_OperatorDelete(u8 *);
extern u8 data_ov004_020ca80c;

u8 *SpritePaletteSet_DeleteDtor(u8 *self) {
    s32 i;
    *(u8 **) self = &data_ov004_020ca80c;
    for (i = 0; i < *(s32 *) (self + 0x14); i++) {
        SpritePaletteSet_ReleasePalette(self, (*(s32 **) (self + 0x18))[i]);
    }
    MSL_OperatorDeleteArray(*(s32 *) (self + 0x18));
    CclPaletteView_DestructBase(self);
    MSL_OperatorDelete(self);
    return self;
}
