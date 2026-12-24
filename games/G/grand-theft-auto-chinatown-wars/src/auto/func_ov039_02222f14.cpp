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
s32 func_020aa570(...);
s32 func_020a74d8(...);
s32 func_020a74f0(...);
void func_020a72ac(...);
void func_ov039_02222f14(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x2D) = (s8) (1);
    if (func_020aa570(arg0 + 0x4C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    if (func_020a74d8(arg0 + 0x58) != 0) {
        if (func_020a74f0(arg0 + 0x58) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x58)))->v();
            return;
        }
        func_020a72ac(arg0 + 0x58, 0);
    }
}
}
