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
void func_ov099_022237c8(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_ov099_022251d4(s32 arg0) {
    func_020af454(arg0);
    func_ov099_022237c8(arg0 + 0x1C);
    func_ov099_022237c8(arg0 + 0x58);
    if (func_020aa570(arg0 + 0x9C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x9C)))->v();
    }
    if (func_020a74d8(arg0 + 0x94) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x94)))->v();
    }
}
}
