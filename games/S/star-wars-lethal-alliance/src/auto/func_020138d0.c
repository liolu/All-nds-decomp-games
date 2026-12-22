/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_01ff9b18();                         /* extern */

s32 func_020138d0(s32 arg0) {
    u32 var_r5;

    var_r5 = arg0 + 0x3C;
    do {
        func_01ff9b18(var_r5);
        var_r5 += 0xC;
    } while (var_r5 < (u32) (arg0 + 0x54));
    return arg0;
}
