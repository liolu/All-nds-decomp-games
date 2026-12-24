/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);                 
s32 func_020ad6a4(...);                 

void func_ov088_02224900(s8 *arg0) {
    s8 *var_r4;
    s32 *temp_r6;
    s32 var_r7;
    s8 *var_r5;

    var_r5 = (s8 *) (arg0);
    var_r7 = (s32) (0);
    var_r4 = (s8 *) ((s8 *) (var_r5 + 0x1C));
    temp_r6 = (s32 *) (var_r5 + 0x168);
    do {
        if ((func_020a74d8(var_r4) != 0) && (func_020ad6a4(var_r4) != 0)) {
            M2C_FIELD(var_r5, s32 *, 0x7C) = (s32) (1);
            ((VC0 *) (var_r4))->v();
            *temp_r6 -= 1;
        }
        var_r7 += 1;
        var_r4 += 8;
        var_r5 += 0x1C;
    } while (var_r7 < 9);
}
}
