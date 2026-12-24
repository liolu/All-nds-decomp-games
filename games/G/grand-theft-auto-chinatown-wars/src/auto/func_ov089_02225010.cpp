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
s32 func_020a6f30(...);
void func_020a72ac(...);
void func_ov089_02225010(s32 arg0, s32 arg1) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        if (func_020a6f30(arg0 + 0x2C) != 0) {
            func_020a72ac(arg0 + 0x2C, 0);
        } else {
            ((VC1 *) (((s8 *) arg0 + 0x2C)))->v();
        }
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (arg1 != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
