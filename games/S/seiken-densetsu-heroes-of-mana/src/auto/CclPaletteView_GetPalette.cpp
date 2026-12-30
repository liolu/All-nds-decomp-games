#include "m2c.h"

class VA {
public:
    virtual s32 f0(void);
    virtual s32 f1(void);
    virtual s32 f2(void);
    virtual s32 f3(void);
    virtual s32 f4(void);
};

extern "C" s32 CclPaletteView_GetPalette(u8 *arg0, s32 arg1) {
    VA *p = (VA *) (arg0 + 4);
    return p->f4() + (arg1 << 5);
}
