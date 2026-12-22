/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020078d4();                            /* extern */
M2C_UNK func_020079a0();                    /* extern */
M2C_UNK func_02008f58();                         /* extern */
s32 func_02011b54();                                /* extern */
s32 func_02011e2c();                /* extern */
s32 func_0201bb58();                             /* extern */
M2C_UNK func_0202c064();                            /* extern */

void func_0205b170(void) {
    s32 temp_r4;

    if (func_02011b54() != 0) {
        func_0202c064();
    } else {
        temp_r4 = func_02011e2c(0x8000, 0);
        func_020079a0(func_0201bb58(0x2AD), temp_r4);
        func_02008f58(temp_r4);
    }
    func_020078d4();
}
