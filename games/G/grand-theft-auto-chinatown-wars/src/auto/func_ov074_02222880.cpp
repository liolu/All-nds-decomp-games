/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov074_02220dec(...);
s32 func_020a74d8(...);
s32 func_020a2488(...);
void func_020a257c(...);
void func_ov074_0222193c(...);
void func_ov074_02222880(s32 arg0) {
    func_020af454(arg0);
    func_ov074_02220dec(arg0 + 0x1C);
    if (func_020a74d8(arg0 + 0x74) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x74)))->v();
    }
    if (func_020a2488(arg0 + 0x7C) != 0) {
        func_020a257c(arg0 + 0x7C);
    }
    func_ov074_0222193c(arg0, 0, 0, 1);
}
}
