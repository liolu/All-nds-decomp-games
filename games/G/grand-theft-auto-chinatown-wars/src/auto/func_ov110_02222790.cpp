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
void func_ov110_0222222c(...);
void func_ov110_02222790(s8 *arg0) {
    if (func_020aa570(arg0 + 0x38) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x38)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x2C)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    func_ov110_0222222c((s32) (arg0 + 0x48));
}
}
