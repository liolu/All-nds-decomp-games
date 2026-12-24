/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov062_02224eb8(...);
s32 func_020a74d8(...);
s32 func_ov062_02224d44(...);
void func_ov062_02225218(...);
void func_ov062_022252b0(...);
void func_ov062_022245c4(...);
void func_ov062_022249d8(...);
void func_ov062_022251a0(s32 arg0, s32 arg1) {
    s32 var_r5;
    s32 var_r5_2;

    func_020af454(arg0);
    func_ov062_02224eb8(arg0);
    if (func_020a74d8(arg0 + 0x3D0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3D0)))->v();
    }
    if (arg1 != 0) {
        var_r5 = (s32) (0);
        do {
            func_ov062_02225218(func_ov062_02224d44(arg0 + 0x30, var_r5));
            var_r5 += 1;
        } while (var_r5 < 6);
        func_ov062_022252b0(arg0 + 0x378);
        return;
    }
    var_r5_2 = (s32) (0);
    do {
        func_ov062_022245c4(func_ov062_02224d44(arg0 + 0x30, var_r5_2));
        var_r5_2 += 1;
    } while (var_r5_2 < 6);
    func_ov062_022249d8(arg0 + 0x378);
}
}
