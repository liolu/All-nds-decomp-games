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
s32 func_ov081_02224a44(...);
void func_ov081_02223b3c(...);
void func_ov081_022227f4(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_ov081_02224ac0(s32 arg0) {
    func_020af454(arg0);
    if (func_ov081_02224a44(arg0 + 0x1C) != 0) {
        func_ov081_02223b3c(arg0 + 0x1C);
        func_ov081_022227f4(arg0 + 0x1C);
    }
    if (func_020aa570(arg0 + 0x1E8) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1E8)))->v();
    }
    if (func_020a74d8(arg0 + 0x1E0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1E0)))->v();
    }
}
}
