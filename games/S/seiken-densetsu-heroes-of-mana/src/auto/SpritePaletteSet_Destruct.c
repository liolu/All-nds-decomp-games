#include "m2c.h"
extern void MSL_OperatorDeleteArray(void *);
extern void CclPaletteView_DestructBase(void *);
extern void SpritePaletteSet_ReleasePalette(void *, void *);
extern u8 data_ov004_020ca80c;
void *SpritePaletteSet_Destruct(void *arg0) {
    u8 *p = (u8 *) arg0;
    s32 i;
    *(u8 **) p = &data_ov004_020ca80c;
    for (i = 0; i < *(s32 *) (p + 0x14); i++) {
        SpritePaletteSet_ReleasePalette(arg0, (*(void ***) (p + 0x18))[i]);
    }
    MSL_OperatorDeleteArray(*(void **) (p + 0x18));
    CclPaletteView_DestructBase(arg0);
    return arg0;
}
