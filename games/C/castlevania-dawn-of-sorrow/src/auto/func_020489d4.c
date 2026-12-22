/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020414ac();                 /* extern */

s32 func_020489d4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_020414ac(arg0, 0);
    switch (temp_r0) {                              /* irregular */
        case 3:
            var_r4 = 2;
            break;
        case 1:
            if (arg1 == 0) {
                M2C_FIELD(arg0, s16 *, 0x292) = 0;
                var_r4                        = 1;
            }
            break;
        case 2:
            if (arg1 == 0) {
                var_r4                        = 1;
                M2C_FIELD(arg0, s16 *, 0x292) = 1;
            }
            break;
    }
    return var_r4;
}
