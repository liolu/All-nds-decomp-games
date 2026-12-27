#include "m2c.h"

u32 func_02067b98();                                /* extern */
M2C_UNK func_02068718(); /* extern */
s32 func_020bc2bc();                             /* extern */
M2C_UNK func_020bc458();                         /* extern */
extern s32 data_02115210;

void func_02068508(M2C_UNK arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    s32 temp_r4;
    s32 temp_r9;
    s32 var_r5;

    var_r5  = arg3;
    temp_r4 = data_02115210;
    if (var_r5 == 0) {
        func_020bc458(temp_r4);
        if (((u32) *arg1 < func_02067b98()) && ((u32) *arg2 < 0xCU)) {

        } else {
            var_r5 = 1;
        }
    }
    temp_r9 = func_020bc2bc(temp_r4);
    func_020bc458(temp_r4);
    func_02068718(arg0, arg1, arg2, temp_r9, func_02067b98(), 0xC, var_r5);
}
