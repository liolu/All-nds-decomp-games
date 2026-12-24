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
void func_020af454(...);
void func_ov037_02222368(s8 *arg0) {
    if (func_020aa570(arg0 + 0xBC) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0xBC)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0xB4)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xB4)))->v();
    }
    func_020af454((s32) arg0);
}
}
