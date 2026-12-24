/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_ov090_022218cc(...);
s32 func_ov090_022218c4(...);
void func_ov090_022214d0(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020ad658(...);
void func_ov090_02221850(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    var_r5 = (s32) (0);
    if (func_ov090_022218cc(arg0 + 0x1C) > 0) {
        temp_r4 = (s32) (arg0 + 0x1C);
        do {
            func_ov090_022214d0(func_ov090_022218c4(temp_r4, var_r5));
            var_r5 += 1;
        } while (var_r5 < func_ov090_022218cc(temp_r4));
    }
    if ((func_020a74d8(arg0 + 0xE8) != 0) && (func_020a6f30(arg0 + 0xE8) != 0)) {
        func_020ad658(arg0 + 0xE8, 8);
    }
    if (func_020a74d8(arg0 + 0xE8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xE8)))->v();
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (0);
}
}
