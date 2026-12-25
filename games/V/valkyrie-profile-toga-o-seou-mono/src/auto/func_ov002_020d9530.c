/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020d9274();
void *func_ov002_020d9530(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r0;
    s32 var_r2;
    s32 var_r4;

    var_r4  = arg0;
    temp_r0 = func_ov002_020d9274(arg0, arg1, arg2, arg3, arg4);
    var_r2  = 0;
loop_1:
    if (M2C_FIELD(var_r4, s32 *, 4) == temp_r0) {
        return (void *) var_r4;
    }
    var_r2 += 1;
    var_r4 += 0x14;
    if (var_r2 >= 0x30) {
        return NULL;
    }
    goto loop_1;
}
