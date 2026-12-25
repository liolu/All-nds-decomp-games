#include "m2c.h"

extern u8 data_021053d0[];
s32 func_02063a04(void) {
    s32 var_r0;
    s32 a;
    s32 b;
    s32 c;
    s16 new_var;
    int new_var2;
    s16 t;
    var_r0   = 0;
    b        = *((s32 *) (data_021053d0 + 0x6D4));
    new_var  = (s16) b;
    new_var2 = 0;
    new_var2 = ((s16) (((*((s32 *) (data_021053d0 + 0x6D0))) * 8) - 0xC8)) <= new_var2;
    a        = (s16) (8 * (*((s32 *) (data_021053d0 + 0x6CC))));
    if (new_var2) {
        return 0;
    }
    if (new_var > a) {
        var_r0 = 1;
    }
    return var_r0;
}
