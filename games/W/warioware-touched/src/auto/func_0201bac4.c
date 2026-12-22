/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201bb18();                 /* extern */

void func_0201bac4(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1                       = arg1;
    M2C_FIELD(arg0, u32 *, 0x40) = var_r1;
    switch (var_r1) {
        default:
            break;
        case 0:
            var_r1 = 0;
            break;
        case 1:
            var_r1 = 1;
            break;
        case 2:
            var_r1 = 2;
            break;
        case 3:
            var_r1 = 4;
            break;
        case 4:
            var_r1 = 6;
            break;
    }
    func_0201bb18(arg0, var_r1);
}
