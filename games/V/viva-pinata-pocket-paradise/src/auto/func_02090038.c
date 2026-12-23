/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208ff30();                                /* extern */

s32 func_02090038(s32 arg0) {
    s32 var_r0;

    switch (arg0) {                                 /* irregular */
        case 1:
            var_r0 = 1;
            break;
        case 3:
            var_r0 = 2;
            break;
        case 2:
            var_r0 = 3;
            break;
        default:
            var_r0 = 0;
            break;
    }
    if (var_r0 != 0) {
        return func_0208ff30();
    }
    return 0xFFFF;
}
