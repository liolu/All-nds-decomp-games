/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010800();    /* extern */
M2C_UNK func_0206c410();                         /* extern */
extern M2C_UNK func_02018bb4;
extern M2C_UNK func_020386d0;
extern M2C_UNK func_02038dc0;

s32 func_02039188(s32 arg0) {
    s32 sp4;
    s32 sp0;
    s32 *temp_r0_2;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r7;
    void *var_r5;

    sp0    = arg0;
    sp4    = 1;
    var_r7 = 4;
    do {
        var_r4 = 5;
        var_r5 = sp0 + var_r7 + 0x28;
    loop_2:
        func_0206c410(M2C_FIELD(var_r5, s32 *, 0xAC));
        temp_r0_2 = var_r5 + 0xAC;
        var_r5 -= 8;
        *temp_r0_2 = 0;
        var_r4 -= 1;
        if (var_r4 >= 0) {
            goto loop_2;
        }
        var_r7 -= 4;
        temp_r0 = sp4 - 1;
        sp4     = temp_r0;
    } while (temp_r0 >= 0);
    func_02010800(sp0 + 0x129C, 0x10, 0xFC, &func_02018bb4);
    func_02010800(sp0 + 0x1138, 2, 0xAC, &func_02038dc0);
    func_02010800(sp0 + 0xE94, 4, 0xA4, &func_020386d0);
    return sp0;
}
