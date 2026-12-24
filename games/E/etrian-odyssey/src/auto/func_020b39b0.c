#include "m2c.h"

M2C_UNK func_02017f28(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
void *func_020625e4();                              /* extern */
s32 func_02062648(M2C_UNK);                         /* extern */

void func_020b39b0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    u8 var_r0;
    void *temp_r0;

    temp_r0 = func_020625e4();
    if (temp_r0 != NULL) {
        var_r0 = M2C_FIELD(temp_r0, u8 *, 0xA);
    } else if (func_02062648(arg0) != 0) {
        var_r0 = 0xE;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        var_r0 = 0xF;
    }
    if (var_r0 == 0xF) {
        func_02017f28(1, 0x3F6, arg1, arg2, 0x3F800000, 0, arg3);
        func_02017f28(0x1002, 0x3F7, arg1, arg2, 0x3F800000, 0, arg3);
        return;
    }
    func_02017f28(1, var_r0 + 0x3E7, arg1, arg2, 0x3F800000, 0, arg3);
}
