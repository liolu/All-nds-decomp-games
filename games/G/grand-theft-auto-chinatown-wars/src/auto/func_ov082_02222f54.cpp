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
void func_020a8454(...);
void func_020a6cf8(...);
s32 func_020b439c(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_02016c80(...);
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov082_02222f54(s32 arg0) {
    s32 spC[3];

    func_020af454(arg0);
    func_020a8454((s32) &data_021ec7a8);
    func_020a6cf8((s32) spC, (s32) &data_021ec67c);
    func_020b439c((s32) &data_021ebfe8, 0x303, 0x64, 0x258,  spC,  0,  1);
    if (func_020aa570(arg0 + 0x44) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x44)))->v();
    }
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    func_02016c80(arg0 + 0x50);
}
}
