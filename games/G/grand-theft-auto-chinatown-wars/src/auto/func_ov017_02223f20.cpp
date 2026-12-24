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
struct VC3 {
    virtual void v();
};
struct VC4 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov017_022215b4(...);
void func_ov017_0222270c(...);
void func_ov017_022228f4(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
s32 func_020b5ac8(...);
void func_020a86d8(...);
extern M2C_UNK data_021ec7a8;

void func_ov017_02223f20(s32 arg0) {
    func_020af454(arg0);
    func_ov017_022215b4(arg0 + 0xDC);
    func_ov017_0222270c(arg0 + 0x148);
    func_ov017_022228f4(arg0, 0);
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC4 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    if (func_020aa570(arg0 + 0x3C) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    if (func_020aa570(arg0 + 0x4C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020a74d8(arg0 + 0x344) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x344)))->v();
    }
    if (func_020b5ac8(arg0 + 0x340) != 0) {
        func_020a86d8((s32) &data_021ec7a8, arg0 + 0x340);
    }
}
}
