#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual s32 v();
};
extern "C" {
s32 func_0205a3a4(s8 *arg0) {
    if ((((VC0 *) (arg0))->v() != 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x3B4) > 0)) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
