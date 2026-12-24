/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
s32 func_0202f1c8(...);
void func_0202f1f0(...);
s32 func_0204dfa0(...);
s32 func_020696b0(...);
extern s32 data_020da774;

s32 func_0205b558(void) {
    M2C_UNK saved_reg_r7;
    s32 var_r7;
    s32 var_r6;
    s32 var_r5;
    s32 var_r4;

    var_r7 = (s32) (saved_reg_r7);
    var_r6 = (s32) (0);
    var_r5 = (s32) (0);
loop_1:
    if (func_0202f1c8(data_020da774, var_r5) == 0) {
        var_r7 = (s32) (var_r5);
        var_r6 = (s32) (1);
    } else {
        var_r5 += 1;
        if (var_r5 < 0x17) {
            goto loop_1;
        }
    }
    if (var_r6 != 0) {
        var_r4 = (s32) (func_020696b0(var_r7 + 0x86, 0x86, 0x9C));
        func_0202f1f0(data_020da774, var_r7);
    } else {
        var_r4 = (s32) (func_0204dfa0(0x17) + 0x86);
    }
    return (s32) (var_r4);
}
}
