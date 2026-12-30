#include "m2c.h"
extern void MSL_OperatorDeleteArray(void *);
extern void CclPaletteView_DestructBase(void *);
extern void SpritePaletteSet_ReleasePalette(void *, void *);
extern u8 gSpritePaletteSetVtable;
void *SpritePaletteSet_Destruct(void *set) {
    u8 *bytes = (u8 *) set;
    s32 i;
    *(u8 **) bytes = &gSpritePaletteSetVtable;
    for (i = 0; i < *(s32 *) (bytes + 0x14); i++) {
        SpritePaletteSet_ReleasePalette(set, (*(void ***) (bytes + 0x18))[i]);
    }
    MSL_OperatorDeleteArray(*(void **) (bytes + 0x18));
    CclPaletteView_DestructBase(set);
    return set;
}
