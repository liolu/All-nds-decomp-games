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
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020ac084(...);
s32 func_020aa570(...);
void func_ov055_02226b6c(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x5C) = (s8) (0);
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020a72ac(arg0 + 0x3C, 0);
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020ac084(arg0 + 0x44);
        ((VC1 *) (((s8 *) arg0 + 0x44)))->v();
    }
    if (func_020aa570(arg0 + 0x4C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x4C)))->v();
    }
}
}
