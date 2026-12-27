#include "m2c.h"

M2C_UNK func_ov008_021be07c();          /* extern */
s32 func_ov008_021bfa04();                          /* extern */
s32 func_ov008_021cabb4();                          /* extern */
s32 func_ov008_021caca8();     /* extern */
s32 func_ov008_021e97bc(); /* extern */

void func_ov008_021cb524(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_ov008_021bfa04();
    temp_r4 = temp_r0;
    if (arg3 != 0) {
        if ((func_ov008_021cabb4() != 0) && (func_ov008_021e97bc(temp_r4, arg1, arg2, arg3) == 0)) {
            return;
        }
        if (func_ov008_021caca8(temp_r4, arg1, arg2) != 0) {
            return;
        }
        func_ov008_021be07c(6, 0xFFFE82A2);
        return;
    }
    func_ov008_021e97bc(temp_r0, arg1, arg2, arg3);
}
