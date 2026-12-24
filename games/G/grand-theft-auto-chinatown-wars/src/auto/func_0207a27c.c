/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02073e4c();
void func_02073edc();
void func_0207a27c(void *arg0, s32 arg1, s32 arg2) {
    u8 var_r0;
    u8 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02073e4c((s32) arg0, arg1, arg2);
        if (M2C_FIELD(arg2, u8 *, 6) != 0) {
            var_r4 = M2C_FIELD(arg2, u8 *, 5);
        } else {
            M2C_FIELD(arg2, s8 *, 4) = 0;
        }
        func_02073edc((s32) arg0, arg1, arg2);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_r0                   = 1;
        M2C_FIELD(arg2, s8 *, 4) = 1;
        if (var_r4 != 1) {
            var_r0 = 0;
        }
        M2C_FIELD(arg2, u8 *, 5) = var_r0;
        M2C_FIELD(arg2, u8 *, 6) = 1U;
    }
}
