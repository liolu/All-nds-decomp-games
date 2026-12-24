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
s32 func_020aa570(...);
void func_02022ad8(...);
extern M2C_UNK data_021de1d8;

void func_ov020_022215fc(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x54) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x54)))->v();
    }
    if (func_020aa570(arg0 + 0x38) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x38)))->v();
    }
    if (func_020a74d8(arg0 + 0x30) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0);
    func_02022ad8((s32) &data_021de1d8, arg0 + 0x7C);
}
}
