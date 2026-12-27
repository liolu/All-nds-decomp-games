#include "m2c.h"

s32 func_02067cdc();                             /* extern */
M2C_UNK func_ov002_021818d0();                      /* extern */
u32 func_ov002_02182e84();                          /* extern */

s32 func_ov002_02185d88(s32 arg0, s32 arg1) {
    s32 var_r4;
    u32 temp_r0;

    if (arg1 == 0) {
        return 1;
    }
    var_r4 = 0;
    func_ov002_021818d0();
    temp_r0 = func_ov002_02182e84();
    switch (temp_r0) {
        default:
            break;
        case 0:
            if ((u32) (arg1 - 1) <= 1U) {
                var_r4 = 1;
            }
            break;
        case 1:
            if (arg1 == 3) {
                var_r4 = 1;
            }
            break;
        case 2:
            if (arg1 == 4) {
                var_r4 = 1;
            }
            break;
        case 3:
            if (arg1 == 5) {
                var_r4 = 1;
            }
            break;
        case 4:
            var_r4 = func_02067cdc(arg1);
            break;
    }
    return var_r4;
}
