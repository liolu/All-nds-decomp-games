/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_ov063_02224254(...);
s32 func_020a6f30(...);
void func_020abf54(...);
void func_020abca4(...);
void func_ov063_02224208(s8 *arg0) {
    if (func_020aa570(arg0 + 8) != 0) {
        ((VC1 *) (((s8 *) arg0 + 8)))->v();
    }
    if (func_020a74d8((s32) arg0) != 0) {
        func_ov063_02224254((s32) arg0);
        if (func_020a6f30((s32) arg0) != 0) {
            func_020abf54((s32) arg0, 0x64);
            func_020abca4((s32) arg0, 0);
        }
        ((VC0 *) ((arg0)))->v();
    }
}
}
