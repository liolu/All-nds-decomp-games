/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020b0d68(...);
s32 func_020a74d8(...);
s32 func_020aa570(...);
void func_020adaa8(...);
void func_020b1d8c(...);
void func_02016c80(...);
extern M2C_UNK data_021ec67c;

void func_020b193c(s8 *arg0) {
    M2C_FIELD(arg0, s8 *, 0x71) = (s8) (0);
    func_020b0d68((s32) arg0);
    if (func_020a74d8((s32) (arg0 + 0x40)) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x40)))->v();
    }
    if (func_020aa570((s32) (arg0 + 0x50)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x72) != 0) {
        func_020adaa8((s32) &data_021ec67c, 0, 0);
    }
    func_020b1d8c((s32) arg0, 0);
    func_02016c80((s32) (arg0 + 0x28));
}
}
