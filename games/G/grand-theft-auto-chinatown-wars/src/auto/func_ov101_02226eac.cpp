/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020aac08(...);
void func_020aabfc(...);
void func_020aabd0(...);
void func_ov101_02226eac(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x20) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x20)))->v();
    }
    if (func_020aac08(arg0 + 0x28) != 0) {
        func_020aabfc(arg0 + 0x28, 0);
        func_020aabd0(arg0 + 0x28);
    }
}
}
