/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206e41c();                         /* extern */

s32 func_02033744(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_0206e41c(arg2);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 4;
        case 2:
            return 5;
        default:
            return 3;
    }
}
