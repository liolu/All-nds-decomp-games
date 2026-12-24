/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov107_02229bac();                  /* extern */
s32 func_ov107_02229bb4();                       /* extern */
s32 func_ov107_0222a300();                       /* extern */
s32 func_ov107_0222a3c0();                       /* extern */

s32 func_ov107_0222a2b8(s32 arg0) {
    s32 var_r4;
    s32 var_r6;

    var_r6 = 0;
    var_r4 = 0;
    if (func_ov107_02229bb4(arg0 + 0x1768) > 0) {
        do {
            var_r6 += func_ov107_0222a300(func_ov107_02229bac(arg0 + 0x1768, var_r4) + 0x1C);
            var_r4 += 1;
        } while (var_r4 < func_ov107_02229bb4(arg0 + 0x1768));
    }
    return var_r6 + func_ov107_0222a3c0(arg0 + 0x7A8);
}
