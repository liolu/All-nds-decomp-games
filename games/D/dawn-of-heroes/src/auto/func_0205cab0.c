/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205c42c();                         /* extern */
s32 func_0205c4bc();                                /* extern */
s32 func_0205cadc();                                /* extern */
s32 func_0205cba8();                                /* extern */

s32 func_0205cab0(void) {
    s32 var_r4;

    var_r4 = func_0205c4bc();
    func_0205c42c(0x10);
    switch (var_r4) {                               /* irregular */
        case 7:
            var_r4 = func_0205cadc();
            break;
        case 8:
            var_r4 = func_0205cba8();
            break;
    }
    return var_r4;
}
