/* compiler: 2.0/sp2p2 */
#include "m2c.h"

class VC0 {
public:
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17();
    virtual s32 v(s32);
};

extern "C" {
void func_02057e44(void *, s32);
}

static inline s32 Clamp(s32 x) {
    if (x > 999) {
        x = 999;
    }
    if (x < 0) {
        x = 1;
    }
    return x;
}

extern "C" s32 func_02057ed4(VC0 *arg0, s32 arg1) {
    s32 r = arg0->v(arg1) >> 12;

    r = (arg1 >> 12) + r;
    r = Clamp(r);
    func_02057e44(arg0, r << 12);
    return r;
}
