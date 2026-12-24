/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020ecb4c(...);
s32 func_020ed6cc(s8 **arg0) {
    if (((((VC1 *) (arg0))->v() - 0x2F) == 0) || ((u32) (((VC0 *) (arg0))->v() - 0x2A) <= 2U) ||
        (func_020ecb4c((s32) arg0) != 0)) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
