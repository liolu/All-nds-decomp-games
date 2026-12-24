/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8ab0();                             /* extern */

s32 func_ov170_02237d5c(void) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0x257;
    temp_r0 = func_01ff8ab0(3);
    switch (temp_r0) {                              /* irregular */
        case 0:
            break;
        case 1:
            var_r4 = 0x258;
            break;
        case 2:
            var_r4 = 0x259;
            break;
    }
    return var_r4;
}
