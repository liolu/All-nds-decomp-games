#include "m2c.h"

class PaletteFile {
public:
    virtual s32 vfunc_00(void);
    virtual s32 vfunc_04(void);
    virtual s32 Load(void);
    virtual s32 GetCount(void);
    virtual s32 GetColors(s32);
};

extern "C" s32 CclPaletteView_GetColor(u8 *self, s32 colorIndex) {
    PaletteFile *palette = (PaletteFile *) (self + 4);
    u8 *colors           = (u8 *) palette->GetColors(colorIndex);
    return *(s16 *) (colors + colorIndex * 2);
}
