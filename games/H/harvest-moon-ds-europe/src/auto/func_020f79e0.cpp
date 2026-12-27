#include "m2c.h"
class I {
public:
    virtual void v0();
    virtual void v1();
    virtual u32 v2();
};
struct Raw {
    void *vt;
};
extern u8 data_0218aa30[];
extern "C" {
s32 func_020f79e0(void) {
    Raw o;
    s32 t;
    o.vt = data_0218aa30;
    t    = ((I *) &o)->v2() / 4320000;
    if (t < 4) {
        return (((I *) &o)->v2() / 1080000) & 3;
    }
    if (t < 5) {
        return 4;
    }
    return 5;
}
}
