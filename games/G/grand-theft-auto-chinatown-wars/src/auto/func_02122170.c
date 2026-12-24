/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021220dc();
void func_02122170(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s8 *new_var;
    var_r4 = 0;
    if (arg2 > 0) {
        new_var = (s8 *) arg1;
        do {
            *((u8 *) (new_var + var_r4)) = (s8) func_021220dc(arg0, (s32) (*((u8 *) (var_r4 + new_var))));
            var_r4 += 1;
        } while (var_r4 < arg2);
    }
}
