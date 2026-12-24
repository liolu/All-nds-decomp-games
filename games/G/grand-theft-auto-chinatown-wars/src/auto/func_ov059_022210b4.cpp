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
struct VC3 {
    virtual void v();
};
struct VC4 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020aa570(...);
void func_ov059_022210b4(s8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x71) == 0) {
        func_020af454((s32) arg0);
        if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
            if (func_020a74d8((s32) (arg0 + 0x28)) != 0) {
                ((VC4 *) (((s8 *) arg0 + 0x28)))->v();
            }
        } else if (func_020a74d8((s32) (arg0 + 0x20)) != 0) {
            ((VC3 *) (((s8 *) arg0 + 0x20)))->v();
        }
        if (func_020aa570((s32) (arg0 + 0x5C)) != 0) {
            ((VC2 *) (((s8 *) arg0 + 0x5C)))->v();
        }
        if (func_020aa570((s32) (arg0 + 0x50)) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x50)))->v();
        }
        if (func_020aa570((s32) (arg0 + 0x48)) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
        }
        M2C_FIELD(arg0, u8 *, 0x71) = (u8) (1U);
        M2C_FIELD(arg0, s8 *, 0x98) = (s8) (0);
    }
}
}
