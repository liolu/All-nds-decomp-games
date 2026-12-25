/* compiler: 2.0/sp2p2 */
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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual s32 v(s32);
};
extern "C" {
s32 func_020356fc(...);
extern M2C_UNK data_020b3868;

s32 func_0203162c(s8 *arg0) {
    if (((VC0 *) (arg0))->v((s32) (&data_020b3868)) != 2) {
        return (s32) (-1);
    }
    return (s32) (func_020356fc(M2C_FIELD(arg0, s32 *, 0x1D4)));
}
}
