/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02025478();            /* extern */
M2C_UNK func_02025840();                            /* extern */

s32 func_02045b34(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(0x3FD);
            func_02020b20(3);
            func_02025840();
            func_02025478(3, 3);
        /* fallthrough */
        case 14:
            return 0;
        default:
            return 0;
    }
}
