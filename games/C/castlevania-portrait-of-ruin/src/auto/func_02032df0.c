/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02030710();                              /* extern */
s32 func_02032e68();                                /* extern */
s32 func_020bd93c();                        /* extern */

s32 func_02032df0(s32 arg0) {
    s32 temp_r4;

    if (arg0 > 9) {
        return 0;
    }
    temp_r4 = func_02032e68();
    return func_020bd93c(temp_r4 * 0x3E8, func_02030710((u8) arg0));
}
