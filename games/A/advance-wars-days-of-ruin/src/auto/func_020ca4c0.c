#include "m2c.h"

M2C_UNK func_02096c7c();                /* extern */
M2C_UNK func_020c9b70();                            /* extern */
M2C_UNK func_020ca030();                            /* extern */
M2C_UNK func_020ca0e0();                            /* extern */
s32 func_020ca190();                                /* extern */
s32 func_020ca1ec();                                /* extern */

void func_020ca4c0(void) {
    s32 temp_r0;

    if (func_020ca1ec() != 0) {
        func_020ca0e0();
        func_020c9b70();
        return;
    }
    temp_r0 = func_020ca190();
    if (temp_r0 != 0) {
        func_02096c7c(temp_r0, 0x20);
        return;
    }
    func_020ca030();
}
