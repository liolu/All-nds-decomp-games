/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213e8c8();
extern void *data_ov001_0221d93c;
s32 func_ov001_022129ac(void) {
    int new_var;
    s32 var_r5;
    if ((*((u16 *) (((s8 *) data_ov001_0221d93c) + 2))) == 0) {
        return 0;
    }
    var_r5  = 1;
    new_var = 1;
loop_3:
    if (((new_var << var_r5) & (*((u16 *) (((s8 *) data_ov001_0221d93c) + 2)))) && (func_0213e8c8(var_r5) == 0)) {
        return 0;
    }

    var_r5 = (s32) ((u16) (var_r5 + new_var));
    if (((u32) var_r5) >= 0x10U) {
        return new_var;
    }
    goto loop_3;
}
