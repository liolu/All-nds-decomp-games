/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_020a6f30(...);
s32 func_020aa570(...);
s32 func_ov091_02224510(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        if (func_020a6f30(arg0 + 0x2C) != 0) {
            return (s32) (0);
        }
        if (func_020aa570(arg0 + 0x20) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x20)))->v();
        }
        return (s32) (1);
    }
    return (s32) (1);
}
}
