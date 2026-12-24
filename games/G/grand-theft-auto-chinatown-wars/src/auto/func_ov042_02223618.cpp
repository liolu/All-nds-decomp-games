/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020a7004(...);
void func_020a71f4(...);
void func_ov042_02223664(...);
void func_ov042_02223618(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a7004(arg0 + 0x4C, 0, 0, 0,  0,  0,  1,  0,  0,  0);
        func_020a71f4(arg0 + 0x4C, 1);
        ((VC0 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    func_ov042_02223664((s32) arg0);
}
}
