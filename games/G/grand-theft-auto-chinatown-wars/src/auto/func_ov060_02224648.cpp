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
void func_020ad1d0(...);
void func_020a723c(...);
s32 func_020aa570(...);
void func_020aa438(...);
void func_ov060_02224648(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ad1d0(arg0 + 0x1C);
        func_020a723c(arg0 + 0x1C, 0);
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a723c(arg0 + 0x24, 0);
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020aa570(arg0 + 0x34) != 0) {
        func_020aa438(arg0 + 0x34);
    }
}
}
