/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_02002008(...);
s32 func_ov062_02221c04(...);
void func_020b7f50(...);
void func_ov062_022259b0(s32 arg0) {
    s32 sp10[1];
    s32 spC[1];

    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x48) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0)) {
        func_02002008((s32) spC, 1);
        func_02002008((s32) sp10, 0x28);
        func_020b7f50(arg0 + 0x20, func_ov062_02221c04(arg0 + 0x74, 0), 1, 0,  0x21,  sp10,  spC);
    }
}
}
