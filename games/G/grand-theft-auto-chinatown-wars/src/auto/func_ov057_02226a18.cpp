/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020aa570(...);
s32 func_ov057_02226230(...);
void func_ov057_0222607c(...);
void func_ov057_02226a18(s32 arg0) {
    s32 var_r5;

    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x300) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x300)))->v();
    }
    var_r5 = (s32) (0);
    do {
        func_ov057_0222607c(func_ov057_02226230(arg0 + 0x24, var_r5));
        var_r5 += 1;
    } while (var_r5 < 3);
}
}
