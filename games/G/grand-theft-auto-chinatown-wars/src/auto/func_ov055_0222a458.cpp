/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020b8bfc(...);
void func_ov055_0222a458(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x4E64) != 0) {
        func_020b8bfc(arg0 + 0x4E64, 0x64);
        ((VC0 *) (((s8 *) arg0 + 0x4E64)))->v();
    }
}
}
