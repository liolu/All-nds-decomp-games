/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_ov100_02225750(...);
void func_ov100_02225f78(...);
s32 func_020a74d8(...);
void func_ov100_0222600c(...);
void func_ov100_02225f30(s32 arg0) {
    s32 var_r4;

    func_020af454(arg0);
    var_r4 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        do {
            func_ov100_02225f78(func_ov100_02225750(arg0 + 0x80, var_r4));
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x20));
    }
    if (func_020a74d8(arg0 + 0x30) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
    }
    func_ov100_0222600c(arg0);
}
}
