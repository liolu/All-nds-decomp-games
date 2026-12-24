/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_020a841c(...);
void func_020a2d5c(...);
s32 func_020aa570(...);
extern M2C_UNK data_021ec7a8;

void func_020a2d18(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x3C) = (s8) (0);
    if (M2C_FIELD(arg0, u8 *, 0x3D) != 0) {
        func_020a841c((s32) &data_021ec7a8);
    }
    func_020a2d5c(arg0, 0);
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
}
}
