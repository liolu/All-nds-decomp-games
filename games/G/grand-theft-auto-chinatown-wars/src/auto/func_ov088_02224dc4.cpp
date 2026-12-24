/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);                 
M2C_UNK func_020af454(...);                            

void func_ov088_02224dc4(s8 *arg0) {
    s32 var_r4;
    s8 *var_r5;

    func_020af454();
    var_r4 = (s32) (0);
    var_r5 = (s8 *) ((s8 *) (arg0 + 0x1C));
    do {
        if (func_020a74d8(var_r5) != 0) {
            ((VC0 *) (var_r5))->v();
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 0x1A);
    M2C_FIELD(arg0, s32 *, 0x494) = (s32) (0);
}
}
