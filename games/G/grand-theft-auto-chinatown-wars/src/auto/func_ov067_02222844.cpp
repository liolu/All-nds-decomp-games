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
s32 func_020a6f30(...);
void func_020abf34(...);
void func_ov067_02222844(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x28) != 0) {
        if (func_020a6f30(arg0 + 0x28) != 0) {
            func_020abf34(arg0 + 0x28, 0);
        }
        ((VC1 *) (((s8 *) arg0 + 0x28)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x30)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
    }
}
}
