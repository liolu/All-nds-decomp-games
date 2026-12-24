/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_ov056_022253dc(s8 *arg0) {
    M2C_FIELD(arg0, s8 *, 0x25) = (s8) (1);
    if (func_020aa570((s32) (arg0 + 0x34)) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x4c)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x4c)))->v();
    }
}
}
