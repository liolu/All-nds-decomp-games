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
void func_ov049_022218f0(s8 *arg0) {
    if (func_020aa570(arg0 + 0x264) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x264)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x270)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x270)))->v();
    }
    M2C_FIELD(arg0, s32 *, 0x260) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x260) + 1));
}
}
