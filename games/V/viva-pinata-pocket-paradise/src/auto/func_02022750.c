/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020106f8();                  /* extern */

void func_02022750(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x142) = (u8) var_r1;
    func_020106f8(arg0 + 0x144, M2C_FIELD(arg0, u8 *, 0x142));
}
