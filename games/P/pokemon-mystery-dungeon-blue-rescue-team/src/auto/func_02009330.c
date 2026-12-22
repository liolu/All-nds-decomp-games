/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02009380();                /* extern */
M2C_UNK func_0200c050();       /* extern */

void func_02009330(M2C_UNK arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_02009380(arg0, (var_r5 * 6) + arg1);
        var_r5 += 1;
    } while (var_r5 < 4);
    M2C_FIELD(arg1, s8 *, 0x18) = 0;
    func_0200c050(arg0, arg1 + 0x18, 8);
}
