/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_ov000_0220cd08(s8 *arg0, s8 arg1, s8 arg2, s8 arg3) {
    s8 *var_r4;
    s32 var_r2;
    s32 var_r6;
    s8 *var_r3;

    M2C_FIELD(arg0, s8 *, 0x7F8) = (s8) (arg1);
    M2C_FIELD(arg0, s8 *, 0x7FA) = (s8) (arg2);
    M2C_FIELD(arg0, s8 *, 0x7F9) = (s8) (arg3);
    var_r2                       = (s32) (0);
    var_r3                       = (s8 *) (arg0);
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0x7FC) = (s32) (-1);
        var_r3 += 4;
    } while (var_r2 < 3);
    var_r6 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x7F4) > 0) {
        var_r4 = (s8 *) ((s8 *) (arg0 + 0x198));
        do {
            if (func_020aa570((s32) var_r4) != 0) {
                ((VC0 *) (var_r4))->v();
            }
            var_r6 += 1;
            var_r4 += 0x28;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x7F4));
    }
}
}
