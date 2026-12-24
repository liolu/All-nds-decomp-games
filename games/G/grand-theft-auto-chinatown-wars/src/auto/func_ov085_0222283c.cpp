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
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020ad194(...);
void func_ov085_0222283c(s32 arg0) {
    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x44)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ad194(arg0 + 0x1C);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
