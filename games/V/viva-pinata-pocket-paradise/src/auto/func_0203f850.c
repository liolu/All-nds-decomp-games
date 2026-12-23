/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203f8f4();                         /* extern */

void func_0203f850(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        case 0:
            break;
        case 5:
            var_r1 = 0x31E5;
            break;
        default:
        case 1:
        case 2:
        case 3:
        case 4:
            var_r1 = 0x31B5;
            break;
    }
    if (var_r1 != 0) {
        func_0203f8f4(var_r1);
    }
}
