/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_ov083_022270a0(...);
void func_ov083_02228514(...);
void func_ov083_022284d8(s8 *arg0, s32 arg1) {
    s32 var_r4;

    if (func_020a74d8(arg0 + 0x230) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x230)))->v();
    }
    var_r4 = (s32) (0);
    do {
        func_ov083_02228514(func_ov083_022270a0((s32) (arg0 + 0x1C), var_r4), arg1);
        var_r4 += 1;
    } while (var_r4 < 7);
}
}
