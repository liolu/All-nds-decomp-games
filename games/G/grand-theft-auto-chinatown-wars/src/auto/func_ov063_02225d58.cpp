/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_ov063_02225cf4(...);
void func_ov063_022242c4(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_ov063_02225d58(s8 *arg0) {
    M2C_FIELD(arg0, s8 *, 0xEF) = (s8) (0);
    func_ov063_02225cf4((s32) arg0);
    func_ov063_022242c4((s32) (arg0 + 0x6C));
    func_ov063_022242c4((s32) arg0);
    if (func_020aa570((s32) (arg0 + 0xE0)) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0xE0)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0xD8)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xD8)))->v();
    }
}
}
