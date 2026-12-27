#include "m2c.h"

u32 func_02047b4c();                        /* extern */
M2C_UNK func_02068718(); /* extern */
s32 func_020bc2ac();                             /* extern */
extern s32 data_02115210;

void func_020683ec(M2C_UNK arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;

    var_r6  = arg3;
    temp_r5 = data_02115210;
    if (var_r6 == 0) {
        if (((u32) *arg1 < func_02047b4c(temp_r5, 0x202)) && ((u32) *arg2 < 0xCU)) {

        } else {
            var_r6 = 1;
        }
    }
    temp_r4 = func_020bc2ac(temp_r5);
    func_02068718(arg0, arg1, arg2, temp_r4, (s32) (u8) func_02047b4c(temp_r5, 0x202), 0xC, var_r6);
}
