/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0207e544();    /* extern */

void func_0207e698(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_ip;
    void *var_r4;

    var_ip = 0;
loop_1:
    var_r4 = *M2C_FIELD((arg0 + (var_ip * 4)), void ***, 4);
    if (var_r4 != NULL) {
    loop_2:
        if (M2C_FIELD(var_r4, s32 *, 0x28) == arg1) {
            func_0207e544(var_r4 + 8, arg2, 0);
            M2C_FIELD(var_r4, s32 *, 0x28) = 0;
            return;
        }
        var_r4 = M2C_FIELD(var_r4, void **, 0);
        if (var_r4 == NULL) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    var_ip += 1;
    if (var_ip >= 0xA) {
        return;
    }
    goto loop_1;
}
