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
void func_020aced0(...);
void func_ov078_0222494c(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020aced0(arg0 + 0x1C);
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x44)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x3C)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
}
}
