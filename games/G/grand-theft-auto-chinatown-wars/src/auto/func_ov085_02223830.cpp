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
struct VC3 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_ov085_02223830(s32 arg0, s32 arg1) {
    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x40) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x40)))->v();
    }
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (arg1 != 0) {
        if (func_020a74d8(arg0 + 0x38) != 0) {
            func_020a72ac(arg0 + 0x38, 0);
        }
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
        }
    } else {
        if (func_020a74d8(arg0 + 0x38) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x38)))->v();
        }
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        }
    }
}
}
