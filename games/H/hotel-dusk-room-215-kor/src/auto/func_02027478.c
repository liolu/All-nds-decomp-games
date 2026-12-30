#include "m2c.h"

s32 func_020864e4();
extern M2C_UNK data_020fe9bc;
void func_02027478(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4) {
    void *temp_r1;
    s8 *new_var;
    u32 var_r2;
    new_var = (s8 *) arg3;
    temp_r1 = *((void **) func_020864e4(&data_020fe9bc, arg1, arg2));
    var_r2  = 0;
    if (var_r2 < arg4) {
        do {
            *((u8 *) (new_var + var_r2)) = *((u8 *) (((s8 *) (*((s32 *) (((s8 *) temp_r1) + 8)))) + var_r2));
            var_r2 += 1;
        } while (var_r2 < arg4);
    }
}
