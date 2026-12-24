/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov019_02221a48(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
s32 func_020aa570(...);
void func_ov019_022219d0(s32 arg0, s32 arg1) {
    func_020af454(arg0);
    func_ov019_02221a48(arg0);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a72ac(arg0 + 0x24, 0);
    }
    if (arg1 != 0) {
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
        }
    } else if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020aa570(arg0 + 0x38) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x50) = (s8) (0);
}
}
