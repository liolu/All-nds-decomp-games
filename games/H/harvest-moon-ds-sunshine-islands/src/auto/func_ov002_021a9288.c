#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_02074fcc(); /* extern */
s32 func_ov002_021a7ab8();                   /* extern */
s32 func_ov002_021a9840();                       /* extern */
M2C_UNK func_ov002_021aadb4();                      /* extern */
s32 func_ov002_021ab280();                          /* extern */

s32 func_ov002_021a9288(M2C_UNK arg0, u32 arg1, s32 arg2) {
    M2C_UNK var_r7;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r8;

    if ((func_ov002_021a9840(arg1) != 0) || (arg2 == 0)) {
        return 0;
    }
    var_r7 = -1;
    var_r8 = 0;
    switch (arg1) {
        default:
            break;
        case 0:
        case 1:
            var_r7 = 0x18C;
            var_r8 = 0x14;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            var_r7 = 0x183;
            var_r8 = 0x18;
            break;
    }
    var_r4 = func_02029168(0x14);
    if (var_r4 != 0) {
        func_ov002_021aadb4();
        temp_r6 = func_ov002_021ab280();
        var_r4  = func_02074fcc(var_r4, temp_r6, var_r7, 0xA3, var_r8 + func_ov002_021a7ab8(arg0), 6, 0, 1);
    }
    return var_r4;
}
