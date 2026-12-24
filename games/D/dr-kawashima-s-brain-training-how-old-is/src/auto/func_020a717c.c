/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s16 *func_020a6ee8(void *);                         /* extern */
M2C_UNK func_020a6f20(void *, s32);                 /* extern */
s32 func_020aaae0();                                /* extern */

s32 func_020a717c(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x28) & 4;
    if (temp_r1 != 0) {
        var_r1 = 0xC8;
    } else {
        func_020a6f20(arg0, temp_r1);
        temp_r4 = func_020aaae0();
        var_r1  = temp_r4 + *func_020a6ee8(arg0);
    }
    return var_r1 + M2C_FIELD(arg0, s16 *, 0x22);
}
