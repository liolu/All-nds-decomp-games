/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02142c24(void *arg0, s32 arg1, s32 arg2) {
    u32 var_r5;
    s8 *new_var;
    u32 var_r6;
    int new_var2;
    new_var  = (s8 *) arg1;
    new_var2 = arg2 > 0;
    if (new_var2) {
        var_r6 = *((u32 *) (((s8 *) arg0) + 0));
        if (var_r6 > ((u32) arg2)) {
            var_r6 = (u32) arg2;
        }
        var_r5 = 0;
        if (var_r5 < var_r6) {
            do {
                *((s8 *) (((s8 *) (*((s32 *) (((s8 *) arg0) + 4)))) + var_r5)) = *((s8 *) (new_var + var_r5));
                var_r5 += 1;
            } while (var_r5 < var_r6);
        }
        *((u32 *) (((s8 *) arg0) + 0)) -= var_r6;
        *((s32 *) (((s8 *) arg0) + 4)) += arg2;
    }
}
