/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02071048(void *arg0, s32 arg1, s32 arg2) {
    s8 new_var;
    s8 var_r3;
    var_r3 = 1 << arg2;
    if (arg1 != 0) {
        var_r3 *= 0x10;
    }
    *((s8 *) (((s8 *) arg0) + 9)) = (s8) ((*((s8 *) (((s8 *) arg0) + 9))) & (~var_r3));
}
