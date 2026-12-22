#include "m2c.h"

M2C_UNK func_01ffa574();                      /* extern */
s32 func_020912bc();                 /* extern */

void func_020919f4(void *arg0) {
    s32 *temp_r0;
    s32 var_r1;

    if (func_020912bc(M2C_FIELD(arg0, s32 **, 0x58), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x60)) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 **, 0x58);
    var_r1  = 1;
    if ((temp_r0 != NULL) && (*temp_r0 != 0)) {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return;
    }
    func_01ffa574(arg0);
}
