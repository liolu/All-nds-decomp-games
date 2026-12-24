/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_020aa570(...);
void func_ov067_02221c74(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x48) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x48)))->v();
    }
    if (func_020aa570((s32) (arg0 + 0x50)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
    }
}
}
