/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020903dc(s32, s32, M2C_UNK);           /* extern */

void func_020aa99c(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return;
    }
    func_020903dc(M2C_FIELD(arg0, s32 *, 0x4B8), var_r1, 0x800);
}
