/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov063_02228a34(...);
s32 func_020a74d8(...);
void func_ov063_022290c8(...);
void func_ov063_022291b0(s8 *arg0, s32 arg1) {
    func_ov063_02228a34(arg0 + 0x50);
    if (func_020a74d8(arg0 + 0x48) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
    func_ov063_022290c8((s32) arg0, arg1);
}
}
