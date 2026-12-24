/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02090310(s32, s32, M2C_UNK);           /* extern */

void func_020aaaf0(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4B4);
    if (temp_r0 == 0) {
        return;
    }
    func_02090310(temp_r0, var_r1, 0x4800);
}
