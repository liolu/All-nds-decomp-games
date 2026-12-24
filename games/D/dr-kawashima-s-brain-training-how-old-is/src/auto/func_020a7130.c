/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b7504();
M2C_UNK func_020a6f20();                            /* extern */
s32 func_020aab24();                                /* extern */

s32 func_020a7130(s32 arg0) {
    s32 temp_r1;
    s32 var_r2;

    var_r2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        temp_r1 = M2C_FIELD(arg0, u8 *, 0x28) & 4;
        if (temp_r1 != 0) {
            var_r2 = func_020b7504(arg0, temp_r1, 0);
        } else {
            func_020a6f20();
            var_r2 = func_020aab24();
        }
    }
    return var_r2;
}
