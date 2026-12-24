/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_ov012_022219ac(...);
s32 func_ov012_022219a0(...);
s32 func_ov012_022219b8(...);
void func_ov012_022219c4(...);
s32 func_ov012_02222110(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    M2C_FIELD(arg0, s8 *, 0xE4) = (s8) (1);
    if (func_020aa570(arg0 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    var_r5 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x590) > 0) {
        temp_r4 = (s32) (arg0 + 0xE8);
        do {
            if ((func_ov012_022219a0(func_ov012_022219ac(temp_r4, var_r5)) != 0) &&
                (func_ov012_022219b8(func_ov012_022219ac(temp_r4, var_r5)) != 0)) {
                func_ov012_022219c4(func_ov012_022219ac(temp_r4, var_r5));
            }
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x590));
    }
    return (s32) (M2C_FIELD(arg0, s32 *, 0x590));
}
}
