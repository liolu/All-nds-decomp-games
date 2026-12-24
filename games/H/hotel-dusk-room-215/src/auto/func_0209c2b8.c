#include "m2c.h"

void func_0209c2b8(void *arg0, s32 arg1) {
    s32 var_r3;
    unsigned long new_var;
    void *temp_r1;
    var_r3                            = 0;
    *((s32 *) (((s8 *) arg0) + 0xB0)) = arg1;
    do {
        new_var                              = 4;
        temp_r1                              = arg0 + (var_r3 * new_var);
        *((s32 *) (((s8 *) temp_r1) + 0x60)) = 0;
        var_r3 += 1;
    } while (var_r3 < 0x12);
}
