/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov051_02229128(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020a71f4(...);
void func_ov051_022290d4(s32 arg0) {
    func_020af454(arg0);
    func_ov051_02229128(arg0 + 0x34);
    if (func_020aa570(arg0 + 0x68) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x68)))->v();
    }
    if (func_020a74d8(arg0 + 0x58) != 0) {
        if (func_020a6f30(arg0 + 0x58) != 0) {
            func_020a71f4(arg0 + 0x58, 0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x58)))->v();
    }
}
}
