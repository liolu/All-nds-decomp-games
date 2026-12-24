/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020bfa9c(...);
void func_020a80cc(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_ov070_02227e20(...);
void func_ov070_02226d24(...);
void func_ov070_02226e9c(...);
void func_ov070_02226380(...);
void func_ov070_022289e4(...);
void func_ov070_022264fc(...);
void func_ov070_02226c6c(...);
void func_020ada7c(...);
void func_020a1664(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov070_0222c1d0(s8 *arg0) {
    func_020bfa9c((s32) &data_021ebfe9, 0, 0);
    func_020a80cc((s32) &data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0xF4) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0xF4)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0xC8)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xC8)))->v();
    }
    func_ov070_02227e20((s32) (arg0 + 0xFF8));
    func_ov070_02226d24((s32) (arg0 + 0x1148));
    func_ov070_02226e9c((s32) (arg0 + 0x11C8));
    func_ov070_02226380((s32) (arg0 + 0x179C));
    func_ov070_022289e4((s32) (arg0 + 0x12F0));
    func_ov070_022264fc((s32) (arg0 + 0x139C));
    func_ov070_02226c6c((s32) (arg0 + 0x1B8C));
    func_020ada7c((s32) &data_021ec67c, 1, 1);
    func_020a1664((s32) (arg0 + 0x1C84), 0);
}
}
