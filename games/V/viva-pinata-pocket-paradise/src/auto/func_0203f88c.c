/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203f8f4();                         /* extern */

void func_0203f88c(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        case 1:
            var_r1 = 0x31B5;
            break;
        case 2:
            var_r1 = 0x35BA;
            break;
        case 3:
            var_r1 = 0x31B6;
            break;
        case 4:
            var_r1 = 0x31E5;
            break;
        case 5:
            var_r1 = 0x31B7;
            break;
        case 6:
            var_r1 = 0x31DC;
            break;
        case 7:
            var_r1 = 0x32FF;
            break;
    }
    if (var_r1 != 0) {
        func_0203f8f4(var_r1);
    }
}
