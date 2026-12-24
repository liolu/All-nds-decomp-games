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
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020b2444(...);
void func_020b2cd4(...);
extern M2C_UNK data_021ebff0;

void func_ov000_022093f0(s32 arg0) {
    func_020af454(arg0);
    if (M2C_FIELD(arg0, u8 *, 0xA9) == 0) {
        if (func_020aa570(arg0 + 0x20) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x20)))->v();
        }
        if (func_020a74d8(arg0 + 0x38) != 0) {
            func_020a72ac(arg0 + 0x38, 0);
        }
        func_020b2444(arg0, 0);
        if (func_020aa570(arg0 + 0x2C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
        }
        func_020b2cd4((s32) &data_021ebff0, -1);
        M2C_FIELD(arg0, s8 *, 0xA8) = (s8) (0);
    }
}
}
