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
void func_ov046_02223308(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_ov046_022227ec(...);
void func_ov046_02222be0(s32 arg0) {
    func_020af454(arg0);
    func_ov046_02223308(arg0);
    if (func_020aa570(arg0 + 0x120) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x120)))->v();
    }
    if (func_020aa570(arg0 + 0x15C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x15C)))->v();
    }
    if (func_020a74d8(arg0 + 0x154) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x154)))->v();
    }
    func_ov046_022227ec(arg0 + 0x28);
}
}
