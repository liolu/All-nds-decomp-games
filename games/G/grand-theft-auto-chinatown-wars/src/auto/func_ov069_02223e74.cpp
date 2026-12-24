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
void func_020a72ac(...);
void func_020a6ff0(...);
void func_ov069_022230d0(...);
void func_ov069_02223e74(s32 arg0) {
    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020a72ac(arg0 + 0x48, 0);
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a72ac(arg0 + 0x50, 0);
    }
    if (func_020a74d8(arg0 + 0x1F4) != 0) {
        func_020a6ff0(arg0 + 0x1F4);
        func_020a72ac(arg0 + 0x1F4, 0);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    func_ov069_022230d0(arg0 + 0x21C);
}
}
