/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020241bc();                    /* extern */

void func_020321d4(s32 arg0) {
    s32 var_r6;

    var_r6 = 0;
    do {
        func_020241bc(M2C_FIELD(M2C_FIELD(((var_r6 * 0x14) + arg0), void **, 0x24), s32 *, 0x48), 0);
        var_r6 += 1;
    } while (var_r6 < 6);
    func_020241bc(M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x48), 5);
}
