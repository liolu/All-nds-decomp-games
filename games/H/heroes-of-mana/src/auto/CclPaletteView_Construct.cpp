#include "m2c.h"

extern "C" void CclPalette_Construct(void *);
extern u8 gCclPaletteViewVtable[];

struct PaletteFile {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void Load(s32);
};

extern "C" void *CclPaletteView_Construct(void *self, s32 file) {
    *(void **) self = (void *) gCclPaletteViewVtable;
    CclPalette_Construct((u8 *) self + 4);
    ((PaletteFile *) ((u8 *) self + 4))->Load(file);
    return self;
}
