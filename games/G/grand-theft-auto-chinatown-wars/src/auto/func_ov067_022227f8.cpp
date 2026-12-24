/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020b8be8(...);
void func_020b7b9c(...);
void func_020b8bfc(...);
void func_ov067_022227f8(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020b8be8(arg0 + 0x24, 0);
        func_020b7b9c(arg0 + 0x24, 0);
        func_020b8bfc(arg0 + 0x24, 0x64);
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
}
}
