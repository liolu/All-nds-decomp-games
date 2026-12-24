/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov057_02226994(...);
s32 func_ov057_022255b0(...);
void func_ov057_02225460(...);
s32 func_020a74d8(...);
void func_ov057_02226958(s32 arg0) {
    s32 var_r5;

    func_ov057_02226994(arg0);
    var_r5 = (s32) (0);
    do {
        func_ov057_02225460(func_ov057_022255b0(arg0 + 0x1C, var_r5));
        var_r5 += 1;
    } while (var_r5 < 6);
    if (func_020a74d8(arg0 + 0x14C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x14C)))->v();
    }
}
}
