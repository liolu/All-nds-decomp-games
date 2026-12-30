#include "m2c.h"

class PaletteFile {
public:
    virtual s32 vfunc_00(void);
    virtual s32 vfunc_04(void);
    virtual s32 Load(void);
    virtual void GetCount(void);
};

extern "C" void CclPaletteView_ForwardSlot3(u8 *self) {
    PaletteFile *palette = (PaletteFile *) (self + 4);
    palette->GetCount();
}
