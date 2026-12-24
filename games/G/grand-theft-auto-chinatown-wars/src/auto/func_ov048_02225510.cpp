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
void func_020bd528(...);
void func_ov048_022255b0(...);
void func_ov048_02225910(...);
void func_ov048_02225c54(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020ac9dc(...);
s32 func_020aa570(...);
void func_020a1664(...);
extern M2C_UNK data_021ebfe9;

void func_ov048_02225510(s32 arg0) {
    func_020af454(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x114) == 0) {
        func_020bd528((s32) &data_021ebfe9, 0);
        func_ov048_022255b0(arg0 + 0x29C);
        func_ov048_02225910(arg0);
        func_ov048_02225c54(arg0);
    }
    if (func_020a74d8(arg0 + 0x30C) != 0) {
        if (func_020a6f30(arg0 + 0x30C) != 0) {
            func_020ac9dc(arg0 + 0x30C, 0x100000);
        }
        ((VC1 *) (((s8 *) arg0 + 0x30C)))->v();
    }
    if (func_020a74d8(arg0 + 0x314) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x314)))->v();
    }
    if (func_020aa570(arg0 + 0x354) != 0) {
        func_020a1664(arg0 + 0x354, 0);
    }
}
}
