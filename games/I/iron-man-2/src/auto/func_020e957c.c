/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e95d0();                 /* extern */

void func_020e957c(s32 *arg0, void *arg1, s32 *arg2) {
    s32 *sp0;
    s32 temp_r2;
    s32 var_r3;

    temp_r2 = *arg2;
    var_r3  = -1;
    if (temp_r2 == 0x1C0FF202) {
        var_r3 = M2C_FIELD(arg1, u8 *, 0x6B) & 0xF;
    } else if (temp_r2 == 0x7A46D6EF) {
        var_r3 = (s32) (0xF0 & M2C_FIELD(arg1, u8 *, 0x6B)) >> 4;
    }
    if (var_r3 < 0) {
        *arg0 = 0xC;
        return;
    }
    func_020e95d0(&sp0, var_r3);
    *arg0 = *sp0;
}
