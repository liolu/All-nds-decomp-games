/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020abc14(...);
s32 func_020a74d8(...);
void func_ov106_022246fc(s32 arg0, s8 *arg1) {
    func_020abc14(arg0, arg1 + 0x3C);
    if (func_020a74d8(arg1 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) arg1 + 0x3C)))->v();
    }
}
}
