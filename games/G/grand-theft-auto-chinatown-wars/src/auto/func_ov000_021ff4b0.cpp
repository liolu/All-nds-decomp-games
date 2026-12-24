/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020ad6bc(...);
void func_ov000_021ff4b0(s32 arg0) {
    M2C_FIELD(arg0, s8 *, 0x40) = (s8) (0);
    if (func_020aa570(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020a74d8(arg0 + 0x28) != 0) {
        func_020ad6bc(arg0 + 0x28);
    }
}
}
