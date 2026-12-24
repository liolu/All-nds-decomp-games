/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020aa570(...);
void func_020a72ac(...);
void func_020bde44(...);
extern M2C_UNK data_021ebfe9;

void func_ov083_02227b30(s32 arg0, s32 arg1) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x38) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x38)))->v();
    }
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        if (arg1 != 0) {
            func_020a72ac(arg0 + 0x24, 0);
        } else {
            ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
        }
    }
    func_020bde44((s32) &data_021ebfe9, 0x64, 0);
}
}
