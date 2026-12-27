#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual u32 *v4();
};
extern "C" {
extern s8 *data_021c0e20;
s32 func_020a0cec(u32 arg0) {
    VC0 *o    = (VC0 *) (data_021c0e20 + 0x72C0);
    u32 *bits = o->v4();
    u32 sh    = arg0 & 0x1F;
    u32 w     = bits[arg0 >> 5];
    if (w & (1 << sh)) {
        return 1;
    }
    return 0;
}
}
