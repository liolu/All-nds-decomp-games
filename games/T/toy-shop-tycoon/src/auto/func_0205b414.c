/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201fcbc();                    /* extern */

void func_0205b414(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 != 0) {
        var_r1 += 4;
    }
    func_0201fcbc(arg0 + 0x18, var_r1);
}
