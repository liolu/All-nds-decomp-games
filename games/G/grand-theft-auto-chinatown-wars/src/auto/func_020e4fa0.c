/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e4fa0(void *arg0, char arg1, s32 arg2) {
    int new_var;
    s16 var_r3;
    if (arg2 != 0) {
        var_r3 = arg1 - (*((s16 *) (((s8 *) arg0) + 0x5C2)));
        if ((((s32) var_r3) > 0x2000) && (((s32) var_r3) < 0x8000)) {
            var_r3 = 0x2000;
        }
        new_var = 0xFFFFE000;
        if (((s32) var_r3) < new_var) {
            var_r3 = new_var;
        }
        *((s16 *) (((s8 *) arg0) + 0x5C2)) += var_r3;
        *((s16 *) (((s8 *) arg0) + 0x5C0)) = 0;
    }
}
