/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02043828();                 /* extern */
M2C_UNK func_020438b4();                            /* extern */
M2C_UNK func_0209e570();    /* extern */

void func_0204385c(void *arg0) {
    s32 var_r4;

    func_0209e570(0, arg0, 0xB7);
    M2C_FIELD(arg0, s32 *, 0) = 0x08A37564;
    M2C_FIELD(arg0, s32 *, 4) = 1;
    var_r4                    = 0;
    do {
        func_02043828(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 6);
    func_020438b4();
}
