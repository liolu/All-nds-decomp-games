/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_ov020_022227a0(...);
void func_ov020_02222ea4(...);
s32 func_020a74d8(...);
void func_ov020_02222e64(s8 *arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = (s32) (0);
    var_r5 = (s32) (arg0 + 0x1C);
    do {
        if (func_ov020_022227a0(var_r5) != 0) {
            func_ov020_02222ea4(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0xC0;
    } while (var_r4 < 3);
    if (func_020a74d8(arg0 + 0x264) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x264)))->v();
    }
}
}
