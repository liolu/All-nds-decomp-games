/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov092_02222fec();              /* extern */
M2C_UNK func_ov092_022240e8();                      /* extern */

void func_ov092_022240cc(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov092_02222fec(arg0 + 0x6C, var_r5);
        func_ov092_022240e8();
        var_r5 += 1;
    } while (var_r5 < 0xA);
}
