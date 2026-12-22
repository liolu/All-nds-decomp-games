/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202038c();                         /* extern */
M2C_UNK func_02020b20();                     /* extern */
M2C_UNK func_02020c4c();            /* extern */
M2C_UNK func_02023eb8();            /* extern */
M2C_UNK func_0202491c();                     /* extern */
M2C_UNK func_02024920();                     /* extern */
M2C_UNK func_020249b4();                            /* extern */
M2C_UNK func_02025478();            /* extern */

s32 func_0204a1c0(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    switch (temp_r0) {                              /* irregular */
        case 13:
            func_0202038c(0x30A);
            func_02020b20(2);
            func_02020c4c(0x36E, 2);
            func_02023eb8(2, 2);
            func_0202491c(0x5B);
        /* fallthrough */
        case 15:
            return 0;
        case 14:
            func_02024920(0x5B);
            func_02025478(2, 1);
            func_020249b4();
            return 0;
        default:
            return 0;
    }
}
