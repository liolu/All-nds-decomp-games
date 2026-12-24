#include "m2c.h"

void func_0200ac44(void *arg0) {
    s32 var_r3;
    void *new_var;
    unsigned int new_var2;
    void *temp_r1;
    *((s32 *) (((s8 *) arg0) + 0x134)) = 0x3F800000;
    new_var                            = arg0;
    var_r3                             = 0;
    do {
        new_var2                                                     = 4;
        *((s32 *) (((s8 *) (new_var + (var_r3 * new_var2))) + 0xF0)) = 0x3F800000;
        var_r3 += 1;
    } while (0xF > var_r3);
}
