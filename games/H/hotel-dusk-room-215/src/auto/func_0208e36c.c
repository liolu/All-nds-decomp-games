#include "m2c.h"

s32 func_0208e36c(s32 arg0, s32 arg1, s32 arg2) {
    int new_var2;
    s32 var_r4;
    void *var_r0;
    s8 *new_var;
    new_var2                        = arg0;
    var_r4                          = (var_r4 = 0);
    new_var                         = (s8 *) new_var2;
    *((void **) (new_var + 0x4450)) = (void *) (*((void **) (((s8 *) new_var2) + 0x4448)));
loop_1:
    if ((*((void **) (new_var + 0x4450))) != 0) {
        var_r0 = *((void **) (new_var + 0x4450));
    } else {
        var_r0 = (void *) 0;
    }

    if (((var_r0 != 0) && ((*((s16 *) (((s8 *) var_r0) + 0x68))) == arg1)) &&
        ((*((s16 *) (((s8 *) var_r0) + 0x6A))) == arg2)) {
        return (s32) var_r0;
        new_var = (s8 *) new_var2;
    }
    var_r4 = var_r4;
    var_r4 = var_r4 + 1;
    if ((*((void **) (new_var + 0x4450))) != 0) {
        *((void **) (new_var + 0x4450)) = (void *) (*((void **) (((s8 *) (*((void **) (new_var + 0x4450)))) + 0x74)));
    }
    if (var_r4 >= 0x70) {
        return (s32) var_r0;
    }
    goto loop_1;
}
