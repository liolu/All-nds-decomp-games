/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual s32 v();
};
extern "C" {
s32 func_020a74b8(...);
s32 func_020305e0(...);
s32 func_020ac2a4(s32 arg0) {
    if (((VC0 *) ((s8 **) func_020305e0(func_020a74b8(arg0))))->v() != 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
