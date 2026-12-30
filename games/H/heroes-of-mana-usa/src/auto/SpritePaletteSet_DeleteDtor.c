#include "m2c.h"

void SpritePaletteSet_ReleasePalette(u8 *, s32);
void MSL_OperatorDeleteArray(s32);
void CclPaletteView_DestructBase(u8 *);
void MSL_OperatorDelete(u8 *);
extern u8 gSpritePaletteSetVtable;

u8 *SpritePaletteSet_DeleteDtor(u8 *set) {
    s32 i;
    *(u8 **) set = &gSpritePaletteSetVtable;
    for (i = 0; i < *(s32 *) (set + 0x14); i++) {
        SpritePaletteSet_ReleasePalette(set, (*(s32 **) (set + 0x18))[i]);
    }
    MSL_OperatorDeleteArray(*(s32 *) (set + 0x18));
    CclPaletteView_DestructBase(set);
    MSL_OperatorDelete(set);
    return set;
}
