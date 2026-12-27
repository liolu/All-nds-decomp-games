#include "m2c.h"

M2C_UNK func_02067238(); /* extern */
M2C_UNK func_ov002_02181040();                      /* extern */
s32 func_ov002_02181058();                   /* extern */
M2C_UNK func_ov002_021818d0();                      /* extern */
u32 func_ov002_02182e84();                          /* extern */

void func_ov002_02185684(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK var_r4;
    u32 temp_r0;

    var_r4 = -1;
    func_ov002_02181040();
    func_ov002_021818d0();
    temp_r0 = func_ov002_02182e84();
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r4 = 3;
            break;
        case 1:
        case 7:
            var_r4 = 4;
            break;
        case 2:
            var_r4 = 5;
            break;
        case 3:
            var_r4 = 6;
            break;
        case 4:
            var_r4 = 7;
            break;
    }
    func_02067238(arg1, var_r4, func_ov002_02181058(arg0), arg2);
}
