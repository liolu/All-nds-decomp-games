#include "m2c.h"

class VA {
public:
    virtual s32 f0(void);
    virtual s32 f1(void);
    virtual s32 f2(void);
    virtual s32 f3(void);
    virtual void f4(void);
};

extern "C" void CclPaletteView_ForwardSlot4(u8 *arg0) {
    VA *p = (VA *) (arg0 + 4);
    p->f4();
}
