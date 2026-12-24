/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020aac08(...);
void func_020aabfc(...);
void func_020aabd0(...);
s32 func_020a74d8(...);
void func_ov062_0222531c(s32 arg0) {
    func_020af454(arg0);
    if (func_020aac08(arg0 + 0x24) != 0) {
        func_020aabfc(arg0 + 0x24, 0);
        func_020aabd0(arg0 + 0x24);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
