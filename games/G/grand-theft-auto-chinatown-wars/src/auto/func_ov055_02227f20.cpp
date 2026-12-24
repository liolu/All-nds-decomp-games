/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020aa570(...);
s32 func_ov055_02227e74(...);
void func_ov055_022231dc(...);
void func_ov055_02227f20(s32 arg0) {
    s32 var_r5;

    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x20C) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x20D) = (s8) (0);
    if (func_020aa570(arg0 + 0x204) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x204)))->v();
    }
    var_r5 = (s32) (0);
    do {
        func_ov055_022231dc(func_ov055_02227e74(arg0 + 0x1C, var_r5));
        var_r5 += 1;
    } while (var_r5 < 2);
}
}
