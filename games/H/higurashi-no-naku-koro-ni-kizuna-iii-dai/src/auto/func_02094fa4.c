#include "m2c.h"

s32 func_02055f14();
s32 func_0208ff98();
s32 func_02083238();
void func_02083554();

s32 func_02094fa4(void) {
    u8 var_r4;

    var_r4 = 0;
    if (func_02055f14() == 0) {
        var_r4 += 1;
    }
    if (func_0208ff98() == 0) {
        var_r4 += 1;
    }
    if (func_02083238() != 0) {
        var_r4 += 1;
    } else {
        func_02083554();
    }
    if ((u32) var_r4 >= 3U) {
        return 1;
    }
    return 0;
}
