/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210cd64();                         /* extern */
s32 func_0210cdf4();                                /* extern */
s32 func_0210d414();                                /* extern */
s32 func_0210d4e0();                                /* extern */

s32 func_0210d3e8(void) {
    s32 var_r4;

    var_r4 = func_0210cdf4();
    func_0210cd64(0x10);
    switch (var_r4) {                               /* irregular */
        case 7:
            var_r4 = func_0210d414();
            break;
        case 8:
            var_r4 = func_0210d4e0();
            break;
    }
    return var_r4;
}
