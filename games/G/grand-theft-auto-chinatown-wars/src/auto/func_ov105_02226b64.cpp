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
s32 func_ov105_02226bec(...);
void func_ov105_02226bc4(...);
s32 func_020aa570(...);
void func_ov105_02226b64(s32 arg0) {
    s32 var_r4;

    func_020af454(arg0);
    var_r4 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        do {
            func_ov105_02226bc4(func_ov105_02226bec(arg0 + 0x24, var_r4));
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x20));
    }
    if (func_020aa570(arg0 + 0x830) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x830)))->v();
    }
    if (func_020aa570(arg0 + 0x838) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x838)))->v();
    }
}
}
