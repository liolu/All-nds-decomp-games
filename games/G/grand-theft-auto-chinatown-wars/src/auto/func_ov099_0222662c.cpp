/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020a80cc(...);
void func_ov099_02226680(...);
void func_ov099_022261b8(...);
extern M2C_UNK data_021ec7a8;

void func_ov099_0222662c(s8 *arg0) {
    if (func_020aa570(arg0 + 0x3C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x34)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    func_020a80cc((s32) &data_021ec7a8, 1);
    func_ov099_02226680((s32) (arg0 + 0x7CC));
    func_ov099_022261b8((s32) (arg0 + 0x174));
}
}
