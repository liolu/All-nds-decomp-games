#include "m2c.h"

class PaletteFile {
public:
    virtual s32 vfunc_00(void);
    virtual s32 vfunc_04(void);
    virtual s32 Load(void);
    virtual s32 GetCount(void);
    virtual s32 GetColors(void);
};

extern "C" s32 CclPaletteView_GetPalette(u8 *self, s32 paletteIndex) {
    PaletteFile *palette = (PaletteFile *) (self + 4);
    return palette->GetColors() + (paletteIndex << 5);
}
