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
void func_ov066_022243ac(...);
void func_020a80cc(...);
void func_ov066_022247a0(...);
s32 func_020a74d8(...);
void func_020ad6bc(...);
void func_020c1214(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov066_02224710(s32 arg0) {
    func_020af454(arg0);
    func_ov066_022243ac(arg0);
    func_020a80cc((s32) &data_021ec7a8, 1);
    func_ov066_022247a0(arg0 + 0x8E8, 1);
    if (func_020a74d8(arg0 + 0x938) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x938)))->v();
    }
    if (func_020a74d8(arg0 + 0x988) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x988)))->v();
    }
    if (func_020a74d8(arg0 + 0x980) != 0) {
        func_020ad6bc(arg0 + 0x980);
    }
    func_020c1214((s32) &data_021ebfe9, 0xC, 0x64, 0x64,  0);
}
}
