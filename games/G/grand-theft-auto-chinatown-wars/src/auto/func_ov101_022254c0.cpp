/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020aced0(...);
void func_ov101_02222af8(...);
s32 func_020a74d8(...);
void func_ov101_022254c0(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x70) & ~8));
    func_020aced0((s32) (arg0 + 0x1C));
    func_ov101_02222af8((s32) (arg0 + 0x44));
    if (func_020a74d8((s32) (arg0 + 0x38)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
    }
}
}
