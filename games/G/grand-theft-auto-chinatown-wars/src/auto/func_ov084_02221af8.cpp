/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020aa570(...);
void func_ov084_02221af8(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x1c) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x1c)))->v();
    }
    if (func_020aa570(arg0 + 0x48) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x48)))->v();
    }
    if (func_020aa570(arg0 + 0x3c) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3c)))->v();
    }
}
}
