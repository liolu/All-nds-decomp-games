/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020be32c(...);
s32 func_020aa570(...);
void func_020a1664(...);
void func_ov079_02222294(...);
s32 func_020a74d8(...);
void func_ov079_02222540(...);
extern M2C_UNK data_021ebfe9;

void func_ov079_02222980(s8 *arg0) {
    func_020be32c((s32) &data_021ebfe9);
    if (func_020aa570(arg0 + 0x28) != 0) {
        func_020a1664(arg0 + 0x28, 0);
    }
    func_ov079_02222294(arg0 + 0x19C);
    if (func_020a74d8(arg0 + 0x48) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x48)))->v();
    }
    if (func_020aa570((s32) (arg0 + 0x1C)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    func_ov079_02222540((s32) (arg0 + 0x200));
    func_ov079_02222540((s32) (arg0 + 0x234));
}
}
