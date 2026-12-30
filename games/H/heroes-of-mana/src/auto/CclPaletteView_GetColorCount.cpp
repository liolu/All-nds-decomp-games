#include "m2c.h"

class PaletteFile {
public:
    virtual s32 vfunc_00(void);
    virtual s32 vfunc_04(void);
    virtual s32 Load(void);
    virtual s32 GetCount(void);
};

extern "C" s32 CclPaletteView_GetColorCount(u8 *self) {
    PaletteFile *palette = (PaletteFile *) (self + 4);
    return palette->GetCount() << 4;
}
