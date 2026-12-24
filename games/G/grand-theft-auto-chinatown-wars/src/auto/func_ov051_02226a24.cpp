/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov051_02226a08(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020abf34(...);
void func_ov051_02226a24(s32 arg0) {
    func_020af454(arg0);
    func_ov051_02226a08(arg0);
    if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a6f30(arg0 + 0x3C) != 0)) {
        func_020abf34(arg0 + 0x3C, 0);
    }
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
}
}
